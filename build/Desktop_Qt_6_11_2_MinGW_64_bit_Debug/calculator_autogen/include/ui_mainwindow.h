/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_mainWindow
{
public:
    QWidget *centralwidget;
    QLineEdit *display;
    QPushButton *btn7;
    QPushButton *btn4;
    QPushButton *btn6;
    QPushButton *btn1;
    QPushButton *btn8;
    QPushButton *btn5;
    QPushButton *btn2;
    QPushButton *btnMul;
    QPushButton *btnEqual;
    QPushButton *btn9;
    QPushButton *btnDiv;
    QPushButton *btn3;
    QPushButton *btnSub;
    QPushButton *btn0;
    QPushButton *btnDot;
    QPushButton *btnAdd;
    QPushButton *btnClear;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *mainWindow)
    {
        if (mainWindow->objectName().isEmpty())
            mainWindow->setObjectName("mainWindow");
        mainWindow->resize(1212, 725);
        mainWindow->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"    background:white;\n"
"    color:black;\n"
"    border:2px solid #1976D2;\n"
"    border-radius:10px;\n"
"    padding:8px;\n"
"    font:24pt \"Segoe UI\";\n"
"}"));
        centralwidget = new QWidget(mainWindow);
        centralwidget->setObjectName("centralwidget");
        display = new QLineEdit(centralwidget);
        display->setObjectName("display");
        display->setGeometry(QRect(30, 20, 1141, 121));
        QFont font;
        font.setFamilies({QString::fromUtf8("Segoe UI")});
        font.setPointSize(24);
        font.setBold(false);
        font.setItalic(false);
        display->setFont(font);
        display->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"    background:#1976D2;\n"
"    color:white;\n"
"    border:none;\n"
"    border-radius:10px;\n"
"    font:18pt \"Segoe UI\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"    background:#1565C0;\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"    background:#0D47A1;\n"
"}"));
        display->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        display->setReadOnly(true);
        btn7 = new QPushButton(centralwidget);
        btn7->setObjectName("btn7");
        btn7->setGeometry(QRect(70, 180, 91, 61));
        btn7->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"    background:#1976D2;\n"
"    color:white;\n"
"    border:none;\n"
"    border-radius:10px;\n"
"    font:18pt \"Segoe UI\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"    background:#1565C0;\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"    background:#0D47A1;\n"
"}"));
        btn4 = new QPushButton(centralwidget);
        btn4->setObjectName("btn4");
        btn4->setGeometry(QRect(70, 280, 91, 61));
        btn4->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"    background:#1976D2;\n"
"    color:white;\n"
"    border:none;\n"
"    border-radius:10px;\n"
"    font:18pt \"Segoe UI\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"    background:#1565C0;\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"    background:#0D47A1;\n"
"}"));
        btn6 = new QPushButton(centralwidget);
        btn6->setObjectName("btn6");
        btn6->setGeometry(QRect(440, 280, 91, 61));
        btn6->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"    background:#1976D2;\n"
"    color:white;\n"
"    border:none;\n"
"    border-radius:10px;\n"
"    font:18pt \"Segoe UI\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"    background:#1565C0;\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"    background:#0D47A1;\n"
"}"));
        btn1 = new QPushButton(centralwidget);
        btn1->setObjectName("btn1");
        btn1->setGeometry(QRect(70, 380, 91, 61));
        btn1->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"    background:#1976D2;\n"
"    color:white;\n"
"    border:none;\n"
"    border-radius:10px;\n"
"    font:18pt \"Segoe UI\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"    background:#1565C0;\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"    background:#0D47A1;\n"
"}"));
        btn8 = new QPushButton(centralwidget);
        btn8->setObjectName("btn8");
        btn8->setGeometry(QRect(260, 180, 81, 61));
        btn8->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"    background:#1976D2;\n"
"    color:white;\n"
"    border:none;\n"
"    border-radius:10px;\n"
"    font:18pt \"Segoe UI\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"    background:#1565C0;\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"    background:#0D47A1;\n"
"}"));
        btn5 = new QPushButton(centralwidget);
        btn5->setObjectName("btn5");
        btn5->setGeometry(QRect(260, 280, 91, 61));
        btn5->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"    background:#1976D2;\n"
"    color:white;\n"
"    border:none;\n"
"    border-radius:10px;\n"
"    font:18pt \"Segoe UI\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"    background:#1565C0;\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"    background:#0D47A1;\n"
"}"));
        btn2 = new QPushButton(centralwidget);
        btn2->setObjectName("btn2");
        btn2->setGeometry(QRect(260, 380, 91, 61));
        btn2->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"    background:#1976D2;\n"
"    color:white;\n"
"    border:none;\n"
"    border-radius:10px;\n"
"    font:18pt \"Segoe UI\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"    background:#1565C0;\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"    background:#0D47A1;\n"
"}"));
        btnMul = new QPushButton(centralwidget);
        btnMul->setObjectName("btnMul");
        btnMul->setGeometry(QRect(640, 280, 91, 61));
        btnMul->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"    background:#1976D2;\n"
"    color:white;\n"
"    border:none;\n"
"    border-radius:10px;\n"
"    font:18pt \"Segoe UI\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"    background:#1565C0;\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"    background:#0D47A1;\n"
"}"));
        btnEqual = new QPushButton(centralwidget);
        btnEqual->setObjectName("btnEqual");
        btnEqual->setGeometry(QRect(440, 480, 91, 61));
        btnEqual->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"    background:#1976D2;\n"
"    color:white;\n"
"    border:none;\n"
"    border-radius:10px;\n"
"    font:18pt \"Segoe UI\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"    background:#1565C0;\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"    background:#0D47A1;\n"
"}"));
        btn9 = new QPushButton(centralwidget);
        btn9->setObjectName("btn9");
        btn9->setGeometry(QRect(440, 180, 91, 61));
        btn9->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"    background:#1976D2;\n"
"    color:white;\n"
"    border:none;\n"
"    border-radius:10px;\n"
"    font:18pt \"Segoe UI\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"    background:#1565C0;\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"    background:#0D47A1;\n"
"}"));
        btnDiv = new QPushButton(centralwidget);
        btnDiv->setObjectName("btnDiv");
        btnDiv->setGeometry(QRect(640, 180, 91, 61));
        btnDiv->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"    background:#1976D2;\n"
"    color:white;\n"
"    border:none;\n"
"    border-radius:10px;\n"
"    font:18pt \"Segoe UI\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"    background:#1565C0;\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"    background:#0D47A1;\n"
"}"));
        btn3 = new QPushButton(centralwidget);
        btn3->setObjectName("btn3");
        btn3->setGeometry(QRect(440, 380, 91, 61));
        btn3->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"    background:#1976D2;\n"
"    color:white;\n"
"    border:none;\n"
"    border-radius:10px;\n"
"    font:18pt \"Segoe UI\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"    background:#1565C0;\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"    background:#0D47A1;\n"
"}"));
        btnSub = new QPushButton(centralwidget);
        btnSub->setObjectName("btnSub");
        btnSub->setGeometry(QRect(640, 380, 91, 61));
        btnSub->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"    background:#1976D2;\n"
"    color:white;\n"
"    border:none;\n"
"    border-radius:10px;\n"
"    font:18pt \"Segoe UI\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"    background:#1565C0;\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"    background:#0D47A1;\n"
"}"));
        btn0 = new QPushButton(centralwidget);
        btn0->setObjectName("btn0");
        btn0->setGeometry(QRect(70, 480, 91, 61));
        btn0->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"    background:#1976D2;\n"
"    color:white;\n"
"    border:none;\n"
"    border-radius:10px;\n"
"    font:18pt \"Segoe UI\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"    background:#1565C0;\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"    background:#0D47A1;\n"
"}"));
        btnDot = new QPushButton(centralwidget);
        btnDot->setObjectName("btnDot");
        btnDot->setGeometry(QRect(260, 480, 91, 61));
        btnDot->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"    background:#1976D2;\n"
"    color:white;\n"
"    border:none;\n"
"    border-radius:10px;\n"
"    font:18pt \"Segoe UI\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"    background:#1565C0;\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"    background:#0D47A1;\n"
"}"));
        btnAdd = new QPushButton(centralwidget);
        btnAdd->setObjectName("btnAdd");
        btnAdd->setGeometry(QRect(640, 480, 91, 61));
        btnAdd->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"    background:#1976D2;\n"
"    color:white;\n"
"    border:none;\n"
"    border-radius:10px;\n"
"    font:18pt \"Segoe UI\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"    background:#1565C0;\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"    background:#0D47A1;\n"
"}"));
        btnClear = new QPushButton(centralwidget);
        btnClear->setObjectName("btnClear");
        btnClear->setGeometry(QRect(640, 570, 121, 51));
        btnClear->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"    background:#1976D2;\n"
"    color:white;\n"
"    border:none;\n"
"    border-radius:10px;\n"
"    font:18pt \"Segoe UI\";\n"
"}\n"
"\n"
"QPushButton:hover{\n"
"    background:#1565C0;\n"
"}\n"
"\n"
"QPushButton:pressed{\n"
"    background:#0D47A1;\n"
"}"));
        mainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(mainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1212, 25));
        mainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(mainWindow);
        statusbar->setObjectName("statusbar");
        mainWindow->setStatusBar(statusbar);

        retranslateUi(mainWindow);

        QMetaObject::connectSlotsByName(mainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *mainWindow)
    {
        mainWindow->setWindowTitle(QCoreApplication::translate("mainWindow", "MainWindow", nullptr));
        display->setText(QCoreApplication::translate("mainWindow", "0", nullptr));
        btn7->setText(QCoreApplication::translate("mainWindow", "7", nullptr));
        btn4->setText(QCoreApplication::translate("mainWindow", "4", nullptr));
        btn6->setText(QCoreApplication::translate("mainWindow", "6", nullptr));
        btn1->setText(QCoreApplication::translate("mainWindow", "1", nullptr));
        btn8->setText(QCoreApplication::translate("mainWindow", "8", nullptr));
        btn5->setText(QCoreApplication::translate("mainWindow", "5", nullptr));
        btn2->setText(QCoreApplication::translate("mainWindow", "2", nullptr));
        btnMul->setText(QCoreApplication::translate("mainWindow", "\303\227", nullptr));
        btnEqual->setText(QCoreApplication::translate("mainWindow", "=", nullptr));
        btn9->setText(QCoreApplication::translate("mainWindow", "9", nullptr));
        btnDiv->setText(QCoreApplication::translate("mainWindow", "\303\267", nullptr));
        btn3->setText(QCoreApplication::translate("mainWindow", "3", nullptr));
        btnSub->setText(QCoreApplication::translate("mainWindow", "-", nullptr));
        btn0->setText(QCoreApplication::translate("mainWindow", "0", nullptr));
        btnDot->setText(QCoreApplication::translate("mainWindow", ".", nullptr));
        btnAdd->setText(QCoreApplication::translate("mainWindow", "+", nullptr));
        btnClear->setText(QCoreApplication::translate("mainWindow", "CLEAR", nullptr));
    } // retranslateUi

};

namespace Ui {
    class mainWindow: public Ui_mainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
