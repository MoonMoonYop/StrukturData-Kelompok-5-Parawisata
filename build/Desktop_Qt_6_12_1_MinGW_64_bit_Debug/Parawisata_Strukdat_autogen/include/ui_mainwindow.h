/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.12.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QTableWidget *tableWisata;
    QComboBox *comboKriteria;
    QComboBox *comboArah;
    QPushButton *btnUrutkan;
    QTextBrowser *textBrowser;
    QLineEdit *lineCari;
    QPushButton *btnCari;
    QPushButton *btnReset;
    QTextBrowser *textBrowser_2;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1581, 768);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        tableWisata = new QTableWidget(centralwidget);
        tableWisata->setObjectName("tableWisata");
        tableWisata->setGeometry(QRect(10, 190, 491, 431));
        comboKriteria = new QComboBox(centralwidget);
        comboKriteria->addItem(QString());
        comboKriteria->addItem(QString());
        comboKriteria->addItem(QString());
        comboKriteria->setObjectName("comboKriteria");
        comboKriteria->setGeometry(QRect(10, 160, 191, 26));
        comboArah = new QComboBox(centralwidget);
        comboArah->addItem(QString());
        comboArah->addItem(QString());
        comboArah->setObjectName("comboArah");
        comboArah->setGeometry(QRect(210, 160, 191, 26));
        btnUrutkan = new QPushButton(centralwidget);
        btnUrutkan->setObjectName("btnUrutkan");
        btnUrutkan->setGeometry(QRect(410, 160, 93, 29));
        textBrowser = new QTextBrowser(centralwidget);
        textBrowser->setObjectName("textBrowser");
        textBrowser->setGeometry(QRect(10, 120, 161, 31));
        lineCari = new QLineEdit(centralwidget);
        lineCari->setObjectName("lineCari");
        lineCari->setGeometry(QRect(10, 70, 331, 26));
        btnCari = new QPushButton(centralwidget);
        btnCari->setObjectName("btnCari");
        btnCari->setGeometry(QRect(340, 70, 71, 29));
        btnReset = new QPushButton(centralwidget);
        btnReset->setObjectName("btnReset");
        btnReset->setGeometry(QRect(410, 70, 93, 29));
        textBrowser_2 = new QTextBrowser(centralwidget);
        textBrowser_2->setObjectName("textBrowser_2");
        textBrowser_2->setGeometry(QRect(10, 10, 371, 41));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        comboKriteria->setItemText(0, QCoreApplication::translate("MainWindow", "Rating", nullptr));
        comboKriteria->setItemText(1, QCoreApplication::translate("MainWindow", "Jarak", nullptr));
        comboKriteria->setItemText(2, QCoreApplication::translate("MainWindow", "Abjad", nullptr));

        comboArah->setItemText(0, QCoreApplication::translate("MainWindow", "Ascending", nullptr));
        comboArah->setItemText(1, QCoreApplication::translate("MainWindow", "Descending", nullptr));

        btnUrutkan->setText(QCoreApplication::translate("MainWindow", "Urutkan", nullptr));
        textBrowser->setHtml(QCoreApplication::translate("MainWindow", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"hr { height: 1px; border-width: 0; }\n"
"li.unchecked::marker { content: \"\\2610\"; }\n"
"li.checked::marker { content: \"\\2612\"; }\n"
"</style></head><body style=\" font-family:'Segoe UI'; font-size:9pt; font-weight:400; font-style:normal;\">\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\">Urutkan Berdasarkan:</p></body></html>", nullptr));
        lineCari->setText(QCoreApplication::translate("MainWindow", "Cari nama tempat wisata", nullptr));
        btnCari->setText(QCoreApplication::translate("MainWindow", "Cari", nullptr));
        btnReset->setText(QCoreApplication::translate("MainWindow", "Reset", nullptr));
        textBrowser_2->setHtml(QCoreApplication::translate("MainWindow", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"hr { height: 1px; border-width: 0; }\n"
"li.unchecked::marker { content: \"\\2610\"; }\n"
"li.checked::marker { content: \"\\2612\"; }\n"
"</style></head><body style=\" font-family:'Segoe UI'; font-size:9pt; font-weight:400; font-style:normal;\">\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:12pt; font-weight:700; text-decoration: underline;\">Daftar &amp; Pengurutan Wisata</span></p></body></html>", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
