## UWP as a Windows subsystem

UWP can now be targeted with a machine file:

```ini
[host_machine]
system = 'windows'
subsystem = 'uwp'
```

For MSVC and clang-cl this defines `WINAPI_FAMILY=WINAPI_FAMILY_APP`, links
with `/APPCONTAINER` and uses `WindowsApp.lib` instead of the desktop
libraries. Compiler checks get the same flags. Build machine targets are not
affected.

The Visual Studio backend generates Windows Store projects. With the Ninja
backend the app CRT is taken from `LIB`, so run Meson from a UWP environment,
e.g. `vcvarsall.bat x64 uwp`. Native targets can't be built in that
environment.
