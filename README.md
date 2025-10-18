untitled1 — C++20 console app (Windows)

Overview
This is a small C++20 console application that prints a simple formatted "profile card" and then waits for you to press Enter to exit.

What changed for portability/compatibility
- Fixed a stray character in main.cpp that broke compilation on some machines.
- Replaced C stdio getchar() with C++ iostream-based cin.get() to avoid extra C headers and keep dependencies simple.
- Lowered the CMake minimum version from 4.0 (nonexistent on most hosts) to 3.16, which is widely available and compatible with CLion/MinGW setups.
- Enforced the C++ standard cleanly: C++20 required, no compiler-specific extensions.

Prerequisites (Windows)
- CMake 3.16 or newer
- A C++20-capable compiler/toolchain (e.g., MinGW-w64, MSVC, or LLVM/Clang)
- For CLion users: a configured Toolchain (e.g., local MinGW) and an active CMake profile

Build and run with CLion
1) Open the project folder in CLion.
2) Ensure the Debug profile (or your preferred profile) is active.
3) Build target: untitled1.
4) Run target: untitled1.

Build and run with CMake (command line)
The examples below assume a MinGW or similar environment in PATH.

- Configure and build (example single-folder build):
  cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
  cmake --build build --target untitled1 --config Release

- Run the executable:
  .\build\untitled1.exe

Note: In CLion, use the IDE-managed build directory rather than creating your own (CLion handles -S/-B internally). If using this repository with the provided CLion profile, the executable is placed under:
  cmake-build-debug\untitled1.exe

Runtime usage
- The program prints a framed set of fields and waits for you to press Enter.

Troubleshooting on another Windows machine
- Missing DLLs (e.g., libstdc++-6.dll, libgcc_s_seh-1.dll)
  If built with MinGW, the target machine must have the MinGW runtime available. Solutions:
  - Install the same MinGW-w64 distribution on the target machine and ensure its bin directory is in PATH, or
  - Statically link libstdc++/libgcc when appropriate (check your license and project needs), or
  - Bundle the required runtime DLLs alongside untitled1.exe.

- CMake version errors
  If CMake reports the minimum version is too new, install CMake ≥ 3.16. Alternatively, adjust the minimum as needed if your toolchain supports C++20 with an older CMake.

- Antivirus false positives
  Some AV solutions may flag newly built unsigned executables. Consider adding an exclusion or code-signing in production contexts.

- Console encoding/characters
  This app only prints ASCII characters, so no special code page handling is needed. If you later output Unicode, make sure the console code page and font support it, or use wide-character output.

- Running pauses
  The program waits for Enter before exiting. In scripted or CI environments, remove or guard the cin.get() call.

Developer notes
- Source files: main.cpp
- Build config: CMakeLists.txt sets CMAKE_CXX_STANDARD to 20 and disables compiler extensions.
- Target name: untitled1

License
- Not specified. Add a license file if you plan to distribute this application.
