#pragma once

#include <string>
#include <vector>
#include <unordered_map>

struct TempatWisata {
    std::string nama;
    double rating;
    double jarak;
};

struct HasilRute {
    bool ditemukan = false;
    long long totalJarak = 0;
    std::vector<std::string> jalur;
};

std::string hurufKecil(std::string teks);

class PetaWisata {
private:
    std::unordered_map<std::string, std::vector<std::pair<std::string, long long>>> jalan;
    std::unordered_map<std::string, std::string> namaAsli;

public:
    void tambahJalan(const std::string& asal, const std::string& tujuan, long long jarak);
    bool cekLokasi(const std::string& lokasi) const;
    std::vector<std::string> daftarLokasi() const;
    HasilRute cariRute(const std::string& asal, const std::string& tujuan) const;
};

void sortingRating(std::vector<TempatWisata>& data, bool ascending);
void sortingJarak(std::vector<TempatWisata>& data, bool ascending);
void sortingAbjad(std::vector<TempatWisata>& data, bool ascending);
std::vector<TempatWisata> cariWisata(const std::vector<TempatWisata>& data, const std::string& keyword);