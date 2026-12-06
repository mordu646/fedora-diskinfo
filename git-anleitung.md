<!-- SPDX-FileCopyrightText: 2026 mordu -->
<!-- SPDX-License-Identifier: GPL-3.0-or-later -->

# Git push guide

1. Create an empty GitHub repository at `mordu646/fedora-diskinfo` (do not initialize it with a README or license).
2. Keep the upstream history already present in this clone; do not replace it with a source snapshot.
3. From the repository root, configure the remotes:

   ```bash
   git remote rename origin upstream
   git remote add origin git@github.com:mordu646/fedora-diskinfo.git
   git remote -v
   ```

4. Review and commit the Fedora-port changes:

   ```bash
   git status
   git add -A
   git commit -m "Package Fedora DiskInfo fork"
   ```

5. Tag and push the release:

   ```bash
   git tag -a v1.0.4 -m "Fedora DiskInfo 1.0.4"
   git push -u origin HEAD
   git push origin v1.0.4
   ```

The release tag is expected by `fedora-diskinfo.spec` Source0. Verify the GitHub archive directory matches the spec before triggering COPR.
