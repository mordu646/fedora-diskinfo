# Fedora DiskInfo

Fedora port of [LinDiskInfo](https://github.com/pacmanics/lindiskinfo) by PacmanicS: a Qt 6 based S.M.A.R.T. and NVMe health monitor with a CrystalDiskInfo-inspired interface.

Ported with the permission of the original author. Licensed under GPL-3.0, see `LICENSE`.

![Main window](screenshots/main.webp)

## English

### Install (Fedora 45)

    sudo dnf copr enable mordu/fedora-diskinfo
    sudo dnf install fedora-diskinfo

Start it from the application menu or with `fedora-diskinfo`. Disk access is granted via polkit (pkexec); the GUI itself runs unprivileged.

### Build from source

    sudo dnf install gcc-c++ cmake ninja-build qt6-qtbase-devel qt6-qttools-devel qt6-qtwayland smartmontools nvme-cli polkit
    cmake -S . -B build -G Ninja -DCMAKE_BUILD_TYPE=Release -DCMAKE_INSTALL_PREFIX=/usr
    cmake --build build
    sudo cmake --install build

### Why this port?

People are creatures of habit. The familiar look and feel makes switching to Linux a little easier.

## Deutsch

### Installation (Fedora 45)

    sudo dnf copr enable mordu/fedora-diskinfo
    sudo dnf install fedora-diskinfo

Start über das Anwendungsmenü oder mit `fedora-diskinfo`. Der Zugriff auf die Laufwerke läuft über polkit (pkexec); die Oberfläche selbst läuft ohne Root-Rechte.

### Selbst bauen

Siehe den englischen Abschnitt oben, die Befehle sind identisch.

### Warum dieser Port?

Der Mensch ist ein Gewohnheitstier. Die vertraute Optik erleichtert den Umstieg auf Linux.

## Credits

- Original: [LinDiskInfo](https://github.com/pacmanics/lindiskinfo), Copyright (c) 2026 PacmanicS, https://pacmanics.com
- Uses Qt 6 and smartmontools / smartctl (GPL-2.0-or-later).
- Interface inspired by CrystalDiskInfo. No CrystalDiskInfo code or assets are included.
