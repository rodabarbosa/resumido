/********************************************************************************
** Form generated from reading UI file 'filmewindow.ui'
**
** Created by: Qt User Interface Compiler version 5.1.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FILMEWINDOW_H
#define UI_FILMEWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>

QT_BEGIN_NAMESPACE

class Ui_FilmeWindow
{
public:
    QPushButton *btnFechar;
    QTableWidget *tableWidget;
    QPushButton *btnNovo;
    QPushButton *btnAlterar;
    QPushButton *btnDeletar;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLineEdit *txtId;
    QLineEdit *txtNome;
    QComboBox *cbxGenero;
    QPushButton *btnConfirmar;
    QPushButton *btnCancelar;

    void setupUi(QDialog *FilmeWindow)
    {
        if (FilmeWindow->objectName().isEmpty())
            FilmeWindow->setObjectName(QStringLiteral("FilmeWindow"));
        FilmeWindow->resize(640, 480);
        btnFechar = new QPushButton(FilmeWindow);
        btnFechar->setObjectName(QStringLiteral("btnFechar"));
        btnFechar->setGeometry(QRect(530, 440, 97, 31));
        tableWidget = new QTableWidget(FilmeWindow);
        if (tableWidget->columnCount() < 3)
            tableWidget->setColumnCount(3);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        tableWidget->setObjectName(QStringLiteral("tableWidget"));
        tableWidget->setGeometry(QRect(10, 10, 281, 451));
        tableWidget->setSelectionBehavior(QAbstractItemView::SelectRows);
        btnNovo = new QPushButton(FilmeWindow);
        btnNovo->setObjectName(QStringLiteral("btnNovo"));
        btnNovo->setGeometry(QRect(540, 10, 97, 31));
        btnAlterar = new QPushButton(FilmeWindow);
        btnAlterar->setObjectName(QStringLiteral("btnAlterar"));
        btnAlterar->setGeometry(QRect(440, 10, 97, 31));
        btnDeletar = new QPushButton(FilmeWindow);
        btnDeletar->setObjectName(QStringLiteral("btnDeletar"));
        btnDeletar->setGeometry(QRect(340, 10, 97, 31));
        label = new QLabel(FilmeWindow);
        label->setObjectName(QStringLiteral("label"));
        label->setGeometry(QRect(340, 60, 67, 21));
        label_2 = new QLabel(FilmeWindow);
        label_2->setObjectName(QStringLiteral("label_2"));
        label_2->setGeometry(QRect(340, 100, 67, 21));
        label_3 = new QLabel(FilmeWindow);
        label_3->setObjectName(QStringLiteral("label_3"));
        label_3->setGeometry(QRect(340, 140, 67, 21));
        txtId = new QLineEdit(FilmeWindow);
        txtId->setObjectName(QStringLiteral("txtId"));
        txtId->setEnabled(false);
        txtId->setGeometry(QRect(410, 50, 221, 33));
        txtNome = new QLineEdit(FilmeWindow);
        txtNome->setObjectName(QStringLiteral("txtNome"));
        txtNome->setGeometry(QRect(410, 90, 221, 33));
        cbxGenero = new QComboBox(FilmeWindow);
        cbxGenero->setObjectName(QStringLiteral("cbxGenero"));
        cbxGenero->setGeometry(QRect(410, 130, 221, 29));
        btnConfirmar = new QPushButton(FilmeWindow);
        btnConfirmar->setObjectName(QStringLiteral("btnConfirmar"));
        btnConfirmar->setGeometry(QRect(530, 180, 97, 31));
        btnCancelar = new QPushButton(FilmeWindow);
        btnCancelar->setObjectName(QStringLiteral("btnCancelar"));
        btnCancelar->setGeometry(QRect(420, 180, 97, 31));

        retranslateUi(FilmeWindow);

        QMetaObject::connectSlotsByName(FilmeWindow);
    } // setupUi

    void retranslateUi(QDialog *FilmeWindow)
    {
        FilmeWindow->setWindowTitle(QApplication::translate("FilmeWindow", "Filme", 0));
        btnFechar->setText(QApplication::translate("FilmeWindow", "Fechar", 0));
        QTableWidgetItem *___qtablewidgetitem = tableWidget->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QApplication::translate("FilmeWindow", "C\303\263digo", 0));
        QTableWidgetItem *___qtablewidgetitem1 = tableWidget->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QApplication::translate("FilmeWindow", "Nome", 0));
        QTableWidgetItem *___qtablewidgetitem2 = tableWidget->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QApplication::translate("FilmeWindow", "G\303\252nero", 0));
        btnNovo->setText(QApplication::translate("FilmeWindow", "Novo", 0));
        btnAlterar->setText(QApplication::translate("FilmeWindow", "Alterar", 0));
        btnDeletar->setText(QApplication::translate("FilmeWindow", "Deletar", 0));
        label->setText(QApplication::translate("FilmeWindow", "C\303\263digo", 0));
        label_2->setText(QApplication::translate("FilmeWindow", "Nome", 0));
        label_3->setText(QApplication::translate("FilmeWindow", "G\303\252nero", 0));
        btnConfirmar->setText(QApplication::translate("FilmeWindow", "Confirmar", 0));
        btnCancelar->setText(QApplication::translate("FilmeWindow", "Cancelar", 0));
    } // retranslateUi

};

namespace Ui {
    class FilmeWindow: public Ui_FilmeWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FILMEWINDOW_H
