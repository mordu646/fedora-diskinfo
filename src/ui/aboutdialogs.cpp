// SPDX-FileCopyrightText: 2026 mordu
// SPDX-License-Identifier: GPL-3.0-or-later

#include "../mainwindow.h"

#include <QApplication>
#include <QCoreApplication>
#include <QDialog>
#include <QDialogButtonBox>
#include <QLabel>
#include <QStyle>
#include <QToolButton>
#include <QVBoxLayout>
#include <QHBoxLayout>

namespace {
QWidget *section(const QString &title, const QString &body, QWidget *parent)
{
    auto *container = new QWidget(parent);
    auto *layout = new QVBoxLayout(container);
    layout->setContentsMargins(0, 3, 0, 3);
    auto *toggle = new QToolButton(container);
    toggle->setText(title);
    toggle->setCheckable(true);
    toggle->setChecked(false);
    toggle->setToolButtonStyle(Qt::ToolButtonTextBesideIcon);
    toggle->setArrowType(Qt::RightArrow);
    toggle->setStyleSheet(QStringLiteral("QToolButton { border: 0; font-weight: 600; text-align: left; }"));
    auto *text = new QLabel(body, container);
    text->setWordWrap(true);
    text->setTextFormat(Qt::RichText);
    text->setOpenExternalLinks(true);
    text->setVisible(false);
    text->setContentsMargins(24, 2, 8, 8);
    QObject::connect(toggle, &QToolButton::toggled, container, [toggle, text](bool open) {
        toggle->setArrowType(open ? Qt::DownArrow : Qt::RightArrow);
        text->setVisible(open);
    });
    layout->addWidget(toggle);
    layout->addWidget(text);
    return container;
}
}

void MainWindow::showAboutDialog()
{
    QDialog dialog(this);
    dialog.setWindowTitle(tx("About Fedora DiskInfo", "Über Fedora DiskInfo"));
    dialog.setMinimumWidth(470);
    auto *layout = new QVBoxLayout(&dialog);
    auto *hero = new QHBoxLayout;
    auto *icon = new QLabel(&dialog);
    icon->setPixmap(windowIcon().pixmap(64, 64));
    hero->addWidget(icon, 0, Qt::AlignTop);
    auto *title = new QLabel(QStringLiteral("<h2>Fedora DiskInfo %1</h2><p>%2 · <a href=\"https://wiki.mordulab.bid\">wiki.mordulab.bid</a></p>").arg(QCoreApplication::applicationVersion(), tx("by mordu", "von mordu")), &dialog);
    title->setTextFormat(Qt::RichText);
    title->setOpenExternalLinks(true);
    hero->addWidget(title, 1);
    layout->addLayout(hero);
    layout->addWidget(section(tx("What is it for?", "Wofür ist es gedacht?"), tx("The familiar CrystalDiskInfo-like look makes switching to Linux easier. Familiar habits matter when checking drive health.", "Das vertraute, an CrystalDiskInfo erinnernde Aussehen erleichtert den Wechsel zu Linux. Gewohnheiten sind wichtig, wenn man den Laufwerkszustand prüft."), &dialog));
    layout->addWidget(section(tx("Built with", "Entwickelt mit"), QStringLiteral("Qt 6 · smartmontools · polkit"), &dialog));
    layout->addWidget(section(tx("License", "Lizenz"), tx("GPL-3.0-or-later. Based on the PacmanicS project; the upstream author granted permission for this port. CrystalDiskInfo is design inspiration only; no CrystalDiskInfo code is used.", "GPL-3.0-or-later. Basiert auf dem Projekt von PacmanicS; der Upstream-Autor hat die Erlaubnis für diesen Port erteilt. CrystalDiskInfo dient nur als Designinspiration; es wurde kein CrystalDiskInfo-Code verwendet."), &dialog));
    layout->addWidget(section(tx("Credits", "Danksagungen"), tx("Original project and code: PacmanicS. Fedora port: mordu. smartmontools and Qt are third-party projects.", "Originalprojekt und Code: PacmanicS. Fedora-Port: mordu. smartmontools und Qt sind Drittprojekte."), &dialog));
    auto *buttons = new QDialogButtonBox(QDialogButtonBox::Close, &dialog);
    connect(buttons, &QDialogButtonBox::rejected, &dialog, &QDialog::reject);
    connect(buttons, &QDialogButtonBox::accepted, &dialog, &QDialog::accept);
    layout->addWidget(buttons);
    dialog.exec();
}

void MainWindow::showReadmeDialog()
{
    QDialog dialog(this);
    dialog.setWindowTitle(tx("Read me — Fedora DiskInfo", "Liesmich — Fedora DiskInfo"));
    dialog.setMinimumWidth(460);
    auto *layout = new QVBoxLayout(&dialog);
    auto *text = new QLabel(tx("<h3>Fedora DiskInfo</h3><p>Monitor S.M.A.R.T. and NVMe drive health. The GUI runs unprivileged; polkit may authorize the dedicated helper for SMART access.</p><p>Install from the mordu646/fedora-diskinfo COPR after enabling it. Requires smartmontools and polkit.</p>", "<h3>Fedora DiskInfo</h3><p>Überwacht S.M.A.R.T.- und NVMe-Laufwerksdaten. Die Oberfläche läuft ohne Root-Rechte; polkit kann den dedizierten Helper für den SMART-Zugriff autorisieren.</p><p>Installation aus COPR mordu646/fedora-diskinfo nach Aktivierung. Benötigt smartmontools und polkit.</p>"), &dialog);
    text->setWordWrap(true);
    text->setTextFormat(Qt::RichText);
    layout->addWidget(text);
    auto *buttons = new QDialogButtonBox(QDialogButtonBox::Close, &dialog);
    connect(buttons, &QDialogButtonBox::rejected, &dialog, &QDialog::reject);
    layout->addWidget(buttons);
    dialog.exec();
}
