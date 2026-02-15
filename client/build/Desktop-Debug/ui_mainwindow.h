/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QTabWidget *tabWidget;
    QWidget *tabSchedule;
    QVBoxLayout *verticalLayout_2;
    QTableWidget *tableSchedule;
    QWidget *tabMaterials;
    QWidget *tabChat;
    QWidget *tabNotifications;
    QWidget *tabResults;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        tabWidget = new QTabWidget(centralwidget);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tabSchedule = new QWidget();
        tabSchedule->setObjectName(QString::fromUtf8("tabSchedule"));
        verticalLayout_2 = new QVBoxLayout(tabSchedule);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        tableSchedule = new QTableWidget(tabSchedule);
        tableSchedule->setObjectName(QString::fromUtf8("tableSchedule"));

        verticalLayout_2->addWidget(tableSchedule);

        tabWidget->addTab(tabSchedule, QString());
        tabMaterials = new QWidget();
        tabMaterials->setObjectName(QString::fromUtf8("tabMaterials"));
        tabWidget->addTab(tabMaterials, QString());
        tabChat = new QWidget();
        tabChat->setObjectName(QString::fromUtf8("tabChat"));
        tabWidget->addTab(tabChat, QString());
        tabNotifications = new QWidget();
        tabNotifications->setObjectName(QString::fromUtf8("tabNotifications"));
        tabWidget->addTab(tabNotifications, QString());
        tabResults = new QWidget();
        tabResults->setObjectName(QString::fromUtf8("tabResults"));
        tabWidget->addTab(tabResults, QString());

        verticalLayout->addWidget(tabWidget);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "\320\220\320\241 \302\253Campus Helper\302\273", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tabSchedule), QCoreApplication::translate("MainWindow", "\320\240\320\260\321\201\320\277\320\270\321\201\320\260\320\275\320\270\320\265", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tabMaterials), QCoreApplication::translate("MainWindow", "\320\243\321\207\320\265\320\261\320\275\321\213\320\265 \320\274\320\260\321\202\320\265\321\200\320\270\320\260\320\273\321\213", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tabChat), QCoreApplication::translate("MainWindow", "\320\247\320\260\321\202", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tabNotifications), QCoreApplication::translate("MainWindow", "\320\243\320\262\320\265\320\264\320\276\320\274\320\273\320\265\320\275\320\270\321\217", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tabResults), QCoreApplication::translate("MainWindow", "\320\240\320\265\320\267\321\203\320\273\321\214\321\202\320\260\321\202\321\213 \320\270 \320\277\320\276\321\201\320\265\321\211\320\260\320\265\320\274\320\276\321\201\321\202\321\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
