<!-- SPDX-FileCopyrightText: 2026 mordu -->
<!-- SPDX-License-Identifier: GPL-3.0-or-later -->

This guide describes publishing; it does not claim that the COPR project or package is already live.

1. Create the COPR project `fedora-diskinfo` under the `mordu646` account and enable the intended Fedora targets.
2. Publish the source repository `https://github.com/mordu646/fedora-diskinfo` with tag `v1.0.4`. The spec expects the GitHub release archive and directory `fedora-diskinfo-1.0.4`.
3. Configure COPR to build from the tag or upload an SRPM generated with `rpmbuild -bs fedora-diskinfo.spec`.
4. Inspect the build log, `%check` results, RPM manifest and polkit path. Test installation and SMART access on Fedora before announcing availability.
5. After a successful publication, enable and install:

   ```bash
   sudo dnf copr enable mordu646/fedora-diskinfo
   sudo dnf install fedora-diskinfo
   ```

   With the repository enabled, the AppStream metainfo allows discovery from GNOME Software once metadata has been synchronized.

## Package checks

The RPM `%check` runs `desktop-file-validate` and `appstream-util validate-relax --nonet`. Confirm the exact COPR build target, Source0 archive layout, and helper authorization policy with the live build. COPR publication and Fedora runtime behavior remain unverified until tested.
