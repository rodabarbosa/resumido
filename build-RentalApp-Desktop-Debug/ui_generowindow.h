/********************************************************************************
** Form generated from reading UI file 'generowindow.ui'
**
** Created by: Qt User Interface Compiler version 5.1.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GENEROWINDOW_H
#define UI_GENEROWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>

QT_BEGIN_NAMESPACE

class Ui_GeneroWindow
{
public:
    QLabel *label;
    QLabel *label_2;
    QLineEdit *txtId;
    QLineEdit *txtNome;
    QPushButton *btnConfirmar;
    QPushButton *btnCancelar;
    QTableWidget *tableWidget;
    QPushButton *btnFechar;
    QPushButton *btnNovo;
    QPushButton *btnAlterar;
    QPushButton *btnDeletar;

    void setupUi(QDialog *GeneroWindow)
    {
        if (GeneroWindow->objectName().isEmpty())
            GeneroWindow->setObjectName(QStringLiteral("GeneroWindow"));
        GeneroWindow->resize(640, 480);
        label = new QLabel(GeneroWindow);
        label->setObjectName(QStringLiteral("label"));
        label->setGeometry(QRect(330, 80, 67, 21));
        label_2 = new QLabel(GeneroWindow);
        label_2->setObjectName(QStringLiteral("label_2"));
        label_2->setGeometry(QRect(330, 130, 67, 21));
        txtId = new QLineEdit(GeneroWindow);
        txtId->setObjectName(QStringLiteral("txtId"));
        txtId->setEnabled(false);
        txtId->setGeometry(QRect(400, 70, 221, 33));
        txtNome = new QLineEdit(GeneroWindow);
        txtNome->setObjectName(QStringLiteral("txtNome"));
        txtNome->setGeometry(QRect(400, 120, 221, 33));
        btnConfirmar = new QPushButton(GeneroWindow);
        btnConfirmar->setObjectName(QStringLiteral("btnConfirmar"));
        btnConfirmar->setGeometry(QRect(520, 200, 97, 31));
        btnCancelar = new QPushButton(GeneroWindow);
        btnCancelar->setObjectName(QStringLiteral("btnCancelar"));
        btnCancelar->setGeometry(QRect(410, 200, 97, 31));
        tableWidget = new QTableWidget(GeneroWindow);
        if (tableWidget->columnCount() < 2)
            tableWidget->setColumnCount(2);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        __qtablewidgetitem->setTextAlignment(Qt::AlignHCenter|Qt::AlignVCenter|Qt::AlignCenter);
        tableWidget->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        tableWidget->setObjectName(QStringLiteral("tableWidget"));
        tableWidget->setGeometry(QRect(10, 20, 301, 441));
        tableWidget->setSelectionMode(QAbstractItemView::SingleSelection);
        tableWidget->setSelectionBehavior(QAbstractItemView::SelectRows);
        btnFechar = new QPushButton(GeneroWindow);
        btnFechar->setObjectName(QStringLiteral("btnFechar"));
        btnFechar->setGeometry(QRect(530, 440, 97, 31));
        btnNovo = new QPushButton(GeneroWindow);
        btnNovo->setObjectName(QStringLiteral("btnNovo"));
        btnNovo->setGeometry(QRect(530, 20, 97, 31));
        btnAlterar = new QPushButton(GeneroWindow);
        btnAlterar->setObjectName(QStringLiteral("btnAlterar"));
        btnAlterar->setGeometry(QRect(430, 20, 97, 31));
        btnDeletar = new QPushButton(GeneroWindow);
        btnDeletar->setObjectName(QStringLiteral("btnDeletar"));
        btnDeletar->setGeometry(QRect(330, 20, 97, 31));

        retranslateUi(GeneroWindow);

        QMetaObject::connectSlotsByName(GeneroWindow);
    } // setupUi

    void retranslateUi(QDialog *GeneroWindow)
    {
        GeneroWindow->setWindowTitle(QApplication::translate("GeneroWindow", "G\303\252nero", 0));
        label->setText(QApplication::translate("GeneroWindow", "C\303\263digo", 0));
        label_2->setText(QApplication::translate("GeneroWindow", "Nome", 0));
        btnConfirmar->setText(QApplication::translate("GeneroWindow", "Confirmar", 0));
        btnCancelar->setText(QApplication::translate("GeneroWindow", "Cancelar", 0));
        QTableWidgetItem *___qtablewidgetitem = tableWidget->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QApplication::translate("GeneroWindow", "C\303\263digo", 0));
        QTableWidgetItem *___qtablewidgetitem1 = tableWidget->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QApplication::translate("GeneroWindow", "Nome", 0));
        btnFechar->setText(QApplication::translate("GeneroWindow", "Fechar", 0));
        btnNovo->setText(QApplication::translate("GeneroWindow", "Novo", 0));
        btnAlterar->setText(QApplication::translate("GeneroWindow", "Alterar", 0));
        btnDeletar->setText(QApplication::translate("GeneroWindow", "Deletar", 0));
    } // retranslateUi

};

namespace Ui {
    class GeneroWindow: public Ui_GeneroWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GENEROWINDOW_H
