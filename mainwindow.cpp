#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QStringList>
#include <QTableWidgetItem>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow) {
    ui->setupUi(this);

    ui->tableWisata->setColumnCount(3);
    ui->tableWisata->setHorizontalHeaderLabels({"Nama Wisata", "Rating", "Jarak (km)"});

    connect(ui->btnUrutkan, &QPushButton::clicked, this, &MainWindow::onUrutkanClicked);
    connect(ui->btnCari, &QPushButton::clicked, this, &MainWindow::onCariClicked);
    connect(ui->btnReset, &QPushButton::clicked, this, &MainWindow::onResetClicked);
    connect(ui->btnCariRute, &QPushButton::clicked, this, &MainWindow::onCariRuteClicked);

    muatDataAwal();
    tampilkanKeTabel(daftarWisata);
}

MainWindow::~MainWindow() {
    delete ui;
}

void MainWindow::muatDataAwal() {
    daftarWisata = {
        {"Pantai Kuta", 4.5, 12.5},
        {"Candi Borobudur", 4.9, 45.0},
        {"Malioboro", 4.7, 5.0},
        {"Taman Safari", 4.6, 30.2},
        {"Kawah Putih", 4.8, 25.4},
        {"ICE BSD", 4.6, 18.0},
        {"Puncak Bogor", 4.7, 52.5},
        {"Dufan", 4.6, 22.0},
        {"Candi Prambanan", 4.9, 58.0},
        {"Museum Benteng Vredeburg", 4.7, 6.2}
    };

    peta.tambahJalan("Malioboro", "Candi Borobudur", 40);
    peta.tambahJalan("Malioboro", "Taman Safari", 320);
    peta.tambahJalan("Candi Borobudur", "Taman Safari", 300);
    peta.tambahJalan("Taman Safari", "Kawah Putih", 60);
    peta.tambahJalan("Malioboro", "Pantai Kuta", 550);
    peta.tambahJalan("Malioboro", "Museum Benteng Vredeburg", 2);
    peta.tambahJalan("Museum Benteng Vredeburg", "Candi Prambanan", 17);
    peta.tambahJalan("Candi Prambanan", "Candi Borobudur", 55);
    peta.tambahJalan("ICE BSD", "Dufan", 38);
    peta.tambahJalan("Dufan", "Puncak Bogor", 68);
    peta.tambahJalan("Puncak Bogor", "Taman Safari", 15);
    peta.tambahJalan("ICE BSD", "Puncak Bogor", 75);

    ui->comboAsal->clear();
    ui->comboTujuan->clear();
    for (const auto& nama : peta.daftarLokasi()) {
        QString qNama = QString::fromStdString(nama);
        ui->comboAsal->addItem(qNama);
        ui->comboTujuan->addItem(qNama);
    }
}

void MainWindow::tampilkanKeTabel(const std::vector<TempatWisata>& data) {
    ui->tableWisata->setRowCount(static_cast<int>(data.size()));

    for (int i = 0; i < static_cast<int>(data.size()); i++) {
        ui->tableWisata->setItem(i, 0, new QTableWidgetItem(QString::fromStdString(data[i].nama)));
        ui->tableWisata->setItem(i, 1, new QTableWidgetItem(QString::number(data[i].rating, 'f', 1)));
        ui->tableWisata->setItem(i, 2, new QTableWidgetItem(QString::number(data[i].jarak, 'f', 1)));
    }
}

void MainWindow::onUrutkanClicked() {
    bool ascending = (ui->comboArah->currentIndex() == 0);
    int kriteria = ui->comboKriteria->currentIndex();

    if (kriteria == 0) {
        sortingRating(daftarWisata, ascending);
    } else if (kriteria == 1) {
        sortingJarak(daftarWisata, ascending);
    } else {
        sortingAbjad(daftarWisata, ascending);
    }

    tampilkanKeTabel(daftarWisata);
}

void MainWindow::onCariClicked() {
    std::string keyword = ui->lineCari->text().toStdString();
    if (keyword.empty()) {
        ui->labelHasilRute->setText("Kata kunci pencarian tidak boleh kosong.");
        return;
    }

    std::vector<TempatWisata> hasil = cariWisata(daftarWisata, keyword);
    tampilkanKeTabel(hasil);
}

void MainWindow::onResetClicked() {
    ui->lineCari->clear();
    tampilkanKeTabel(daftarWisata);
}

void MainWindow::onCariRuteClicked() {
    std::string asal = ui->comboAsal->currentText().toStdString();
    std::string tujuan = ui->comboTujuan->currentText().toStdString();

    HasilRute hasil = peta.cariRute(asal, tujuan);
    if (!hasil.ditemukan) {
        ui->labelHasilRute->setText("Rute tidak ditemukan.");
        return;
    }

    QStringList bagian;
    for (const auto& titik : hasil.jalur) {
        bagian << QString::fromStdString(titik);
    }

    ui->labelHasilRute->setText(
        "Rute: " + bagian.join(" -> ") +
        "\nTotal jarak: " + QString::number(hasil.totalJarak) + " km"
        );
}