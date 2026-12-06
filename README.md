<!-- SPDX-FileCopyrightText: 2026 PacmanicS -->
<!-- SPDX-FileCopyrightText: 2026 mordu -->
<!-- SPDX-License-Identifier: GPL-3.0-or-later -->
<!-- SPDX-FileCopyrightText: 2026 mordu -->
<!-- SPDX-License-Identifier: GPL-3.0-or-later -->

# Fedora DiskInfo

## Deutsch

Fedora DiskInfo ist ein Qt-basierter S.M.A.R.T.- und NVMe-Laufwerksmonitor für Linux mit einer vertrauten, von CrystalDiskInfo inspirierten Oberfläche.

### Installation über COPR

```bash
sudo dnf copr enable mordu646/fedora-diskinfo
sudo dnf install fedora-diskinfo
```

Sobald das COPR-Repository aktiviert ist und AppStream-Metadaten veröffentlicht sind, erscheint Fedora DiskInfo in GNOME Software. Die Verfügbarkeit hängt von einer erfolgreichen Veröffentlichung des COPR-Repositories ab.

### Architektur und Hinweise

Die Oberfläche läuft als normaler Benutzer. Für privilegierte SMART-Abfragen wird ein separater, eingeschränkter Helper per polkit autorisiert. SMART- und NVMe-Werte stammen von smartmontools/smartctl. Paketierung und COPR-Anleitung: `copr-anleitung.md`; Änderungen und bekannte Einschränkungen: `CHANGES-FEDORA.md`.

### Credits und Lizenz

Basierend auf dem unabhängigen Projekt [LinDiskInfo von PacmanicS](https://github.com/pacmanics/lindiskinfo), Copyright © 2026 PacmanicS, GPL-3.0-or-later. Laut Auftrag wurde die Erlaubnis für den Fedora-Port erteilt. Fedora-Port von mordu. CrystalDiskInfo ist ausschließlich Designinspiration; es wird kein CrystalDiskInfo-Code verwendet. Siehe `LICENSE`.

## English

Fedora DiskInfo is a Qt-based S.M.A.R.T. and NVMe drive health monitor for Linux, with a familiar interface inspired by CrystalDiskInfo.

### Install from COPR

```bash
sudo dnf copr enable mordu646/fedora-diskinfo
sudo dnf install fedora-diskinfo
```

Once the COPR repository is enabled and its AppStream metadata is published, Fedora DiskInfo appears in GNOME Software. Availability depends on successful publication of the COPR repository.

### Architecture and notes

The GUI runs as an ordinary user. A separate restricted helper is authorized via polkit for privileged SMART queries. SMART and NVMe data are provided by smartmontools/smartctl. See `copr-anleitung.md` for packaging and `CHANGES-FEDORA.md` for changes and known limitations.

### Credits and license

Based on [LinDiskInfo by PacmanicS](https://github.com/pacmanics/lindiskinfo), Copyright © 2026 PacmanicS, GPL-3.0-or-later. Permission for this Fedora port was stated by the requester. Fedora port by mordu. CrystalDiskInfo is design inspiration only; no CrystalDiskInfo code is used. See `LICENSE`.
