<!-- SPDX-FileCopyrightText: 2026 PacmanicS -->
<!-- SPDX-FileCopyrightText: 2026 mordu -->
<!-- SPDX-License-Identifier: GPL-3.0-or-later -->
<!-- SPDX-FileCopyrightText: 2026 mordu -->
<!-- SPDX-License-Identifier: GPL-3.0-or-later -->

# Fedora port changes

This work starts from upstream `pacmanics/lindiskinfo`, HEAD `8f7cd82d4586bc25e877cbc5d57910f0fcd9faa7`.

## Changes

- Added a dedicated Qt Core SMART helper, polkit policy, RPM spec, COPR documentation and bilingual project README.
- Renamed the Fedora package and executable to `fedora-diskinfo`, with package helper at `/usr/libexec/fedora-diskinfo/fedora-diskinfo-helper`.
- AppStream, desktop entry and polkit action IDs use `io.github.mordu646.FedoraDiskInfo`; display title is Fedora DiskInfo with the CMake project version.
- Added a top-right hamburger menu, bilingual about/readme dialogs, links and expandable information sections. It follows the existing `tx(English, German)` language selector.

## Compatibility decisions

Internal C++ class names and application data compatibility identifiers were intentionally retained. Existing QSettings organization/application identity and historical lock/socket names remain `LinDiskInfo`/`lindiskinfo`, so existing preferences, history files and an active instance's coordination paths are not silently abandoned by this branding-only port. The settings/history storage layout itself is unchanged.

## Credits and caveats

Original source copyright/SPDX notices from PacmanicS remain in upstream files. New files are attributed to mordu and GPL-3.0-or-later. Permission for the port is reported as provided by the requester and was not independently verified. CrystalDiskInfo is design inspiration only; no code is included. RPM checks are specified but COPR publishing, Fedora runtime/polkit/SELinux behavior, and package integration require external validation.
