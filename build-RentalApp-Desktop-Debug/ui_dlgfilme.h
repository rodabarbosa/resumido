/********************************************************************************
** Form generated from reading UI file 'dlgfilme.ui'
**
** Created by: Qt User Interface Compiler version 5.1.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DLGFILME_H
#define UI_DLGFILME_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHeaderView>

QT_BEGIN_NAMESPACE

class Ui_DlgFilme
{
public:

    void setupUi(QDialog *DlgFilme)
    {
        if (DlgFilme->objectName().isEmpty())
            DlgFilme->setObjectName(QStringLiteral("DlgFilme"));
        DlgFilme->resize(640, 480);

        retranslateUi(DlgFilme);

        QMetaObject::connectSlotsByName(DlgFilme);
    } // setupUi

    void retranslateUi(QDialog *DlgFilme)
    {
        DlgFilme->setWindowTitle(QApplication::translate("DlgFilme", "Dialog", 0));
    } // retranslateUi

};

namespace Ui {
    class DlgFilme: public Ui_DlgFilme {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DLGFILME_H
