# SPDX-FileCopyrightText: 2026 PacmanicS
# SPDX-FileCopyrightText: 2026 mordu
# SPDX-License-Identifier: GPL-3.0-or-later

Name:           fedora-diskinfo
Version:        1.0.4
Release:        2%{?dist}
Summary:        Qt S.M.A.R.T. and NVMe health monitor
License:        GPL-3.0-or-later
URL:            https://github.com/mordu646/fedora-diskinfo
Source0:        %{url}/archive/refs/tags/v%{version}-fedora2.tar.gz

BuildRequires:  cmake
BuildRequires:  ninja-build
BuildRequires:  gcc-c++
BuildRequires:  qt6-qtbase-devel
BuildRequires:  qt6-qttools-devel
BuildRequires:  desktop-file-utils
BuildRequires:  libappstream-glib
Requires:       smartmontools
Requires:       nvme-cli
Requires:       polkit

%description
Fedora DiskInfo is a Qt desktop monitor for S.M.A.R.T. and NVMe device health.

%prep
%autosetup -n %{name}-%{version}-fedora2

%build
cmake -S . -B build -G Ninja -DCMAKE_BUILD_TYPE=Release -DCMAKE_INSTALL_PREFIX=%{_prefix} -DCMAKE_INSTALL_LIBEXECDIR=%{_libexecdir}
cmake --build build --parallel %{_smp_build_ncpus}

%install
DESTDIR=%{buildroot} cmake --install build

%check
desktop-file-validate %{buildroot}%{_datadir}/applications/io.github.mordu646.FedoraDiskInfo.desktop
appstream-util validate-relax --nonet %{buildroot}%{_datadir}/metainfo/io.github.mordu646.FedoraDiskInfo.metainfo.xml

%files
%license LICENSE
%{_bindir}/fedora-diskinfo
%{_libexecdir}/fedora-diskinfo/fedora-diskinfo-helper
%{_datadir}/applications/io.github.mordu646.FedoraDiskInfo.desktop
%{_datadir}/icons/hicolor/*/apps/fedora-diskinfo.png
%{_datadir}/metainfo/io.github.mordu646.FedoraDiskInfo.metainfo.xml
%{_datadir}/polkit-1/actions/io.github.mordu646.FedoraDiskInfo.policy

%changelog
* Sun Dec 06 2026 mordu646 <mordu646@users.noreply.github.com> - 1.0.4-2
- Rename icon to fedora-diskinfo
- Use fedora-diskinfo name and icon in the autostart entry
- Add README (en/de)
