#pragma once

#include <QMainWindow>
#include <vector>
#include "wisata_model.h"

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void onUrutkanClicked();
    void onCariClicked();
    void onResetClicked();
    void onCariRuteClicked();

private:
    Ui::MainWindow *ui;
    std::vector<TempatWisata> daftarWisata;
    PetaWisata peta;

    void muatDataAwal();
    void tampilkanKeTabel(const std::vector<TempatWisata>& data);
};