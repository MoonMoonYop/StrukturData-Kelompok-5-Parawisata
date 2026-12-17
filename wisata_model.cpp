#include "wisata_model.h"

#include <algorithm>
#include <cctype>
#include <climits>
#include <queue>

using namespace std;

string hurufKecil(string teks) {
    for (char& huruf : teks) {
        huruf = static_cast<char>(tolower(static_cast<unsigned char>(huruf)));
    }
    return teks;
}

void PetaWisata::tambahJalan(const string& asal, const string& tujuan, long long jarak) {
    if (jarak < 0) {
        return;
    }

    string kunciAsal = hurufKecil(asal);
    string kunciTujuan = hurufKecil(tujuan);

    if (namaAsli.find(kunciAsal) == namaAsli.end()) {
        namaAsli[kunciAsal] = asal;
    }
    if (namaAsli.find(kunciTujuan) == namaAsli.end()) {
        namaAsli[kunciTujuan] = tujuan;
    }

    jalan[kunciAsal].push_back({kunciTujuan, jarak});
    jalan[kunciTujuan].push_back({kunciAsal, jarak});
}

bool PetaWisata::cekLokasi(const string& lokasi) const {
    return jalan.find(hurufKecil(lokasi)) != jalan.end();
}

vector<string> PetaWisata::daftarLokasi() const {
    vector<string> hasil;
    hasil.reserve(namaAsli.size());
    for (const auto& item : namaAsli) {
        hasil.push_back(item.second);
    }
    return hasil;
}

HasilRute PetaWisata::cariRute(const string& asal, const string& tujuan) const {
    HasilRute hasil;
    string mulai = hurufKecil(asal);
    string akhir = hurufKecil(tujuan);

    if (!cekLokasi(mulai) || !cekLokasi(akhir)) {
        return hasil;
    }

    unordered_map<string, long long> jarak;
    unordered_map<string, string> sebelumnya;

    priority_queue<
        pair<long long, string>,
        vector<pair<long long, string>>,
        greater<pair<long long, string>>
        > antrian;

    const long long INF = LLONG_MAX;
    for (const auto& lokasi : jalan) {
        jarak[lokasi.first] = INF;
    }

    jarak[mulai] = 0;
    antrian.push({0, mulai});

    while (!antrian.empty()) {
        long long jarakSekarang = antrian.top().first;
        string lokasiSekarang = antrian.top().second;
        antrian.pop();

        if (jarakSekarang > jarak[lokasiSekarang]) {
            continue;
        }
        if (lokasiSekarang == akhir) {
            break;
        }

        for (const auto& tetangga : jalan.at(lokasiSekarang)) {
            string lokasiBerikutnya = tetangga.first;
            long long bobot = tetangga.second;

            if (jarakSekarang > INF - bobot) {
                continue;
            }

            long long jarakBaru = jarakSekarang + bobot;
            if (jarakBaru < jarak[lokasiBerikutnya]) {
                jarak[lokasiBerikutnya] = jarakBaru;
                sebelumnya[lokasiBerikutnya] = lokasiSekarang;
                antrian.push({jarakBaru, lokasiBerikutnya});
            }
        }
    }

    if (jarak[akhir] == INF) {
        return hasil;
    }

    string lokasi = akhir;
    while (lokasi != mulai) {
        hasil.jalur.push_back(namaAsli.at(lokasi));
        auto it = sebelumnya.find(lokasi);
        if (it == sebelumnya.end()) {
            hasil.jalur.clear();
            return hasil;
        }
        lokasi = it->second;
    }

    hasil.jalur.push_back(namaAsli.at(mulai));
    reverse(hasil.jalur.begin(), hasil.jalur.end());
    hasil.totalJarak = jarak[akhir];
    hasil.ditemukan = true;
    return hasil;
}

void sortingRating(vector<TempatWisata>& data, bool ascending) {
    for (size_t i = 0; i + 1 < data.size(); i++) {
        size_t posisi = i;
        for (size_t j = i + 1; j < data.size(); j++) {
            bool lebihBaik = ascending
                                 ? data[j].rating < data[posisi].rating
                                 : data[j].rating > data[posisi].rating;
            if (lebihBaik) {
                posisi = j;
            }
        }
        swap(data[i], data[posisi]);
    }
}

void sortingJarak(vector<TempatWisata>& data, bool ascending) {
    for (size_t i = 0; i + 1 < data.size(); i++) {
        size_t posisi = i;
        for (size_t j = i + 1; j < data.size(); j++) {
            bool lebihBaik = ascending
                                 ? data[j].jarak < data[posisi].jarak
                                 : data[j].jarak > data[posisi].jarak;
            if (lebihBaik) {
                posisi = j;
            }
        }
        swap(data[i], data[posisi]);
    }
}

void sortingAbjad(vector<TempatWisata>& data, bool ascending) {
    for (size_t i = 0; i + 1 < data.size(); i++) {
        size_t posisi = i;
        for (size_t j = i + 1; j < data.size(); j++) {
            string namaJ = hurufKecil(data[j].nama);
            string namaPosisi = hurufKecil(data[posisi].nama);
            bool lebihBaik = ascending
                                 ? namaJ < namaPosisi
                                 : namaJ > namaPosisi;
            if (lebihBaik) {
                posisi = j;
            }
        }
        swap(data[i], data[posisi]);
    }
}

vector<TempatWisata> cariWisata(const vector<TempatWisata>& data, const string& keyword) {
    vector<TempatWisata> hasil;
    string kunci = hurufKecil(keyword);
    if (kunci.empty()) {
        return hasil;
    }

    for (const auto& wisata : data) {
        if (hurufKecil(wisata.nama).find(kunci) != string::npos) {
            hasil.push_back(wisata);
        }
    }
    return hasil;
}