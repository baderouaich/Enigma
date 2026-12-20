# Enigma
[![MIT License](https://img.shields.io/badge/license-MIT-yellow)](https://github.com/baderouaich/Enigma/blob/main/LICENSE.md)
[![Static Analysis Status](https://github.com/baderouaich/Enigma/workflows/static-analysis/badge.svg)](https://github.com/baderouaich/Enigma/actions?workflow=static-analysis)
[![Docs](https://codedocs.xyz/doxygen/doxygen.svg)](https://baderouaich.github.io/Enigma)
[![Language](https://img.shields.io/badge/C++-20-blue.svg?style=flat&logo=c%2B%2B)](https://img.shields.io/badge/C++-20-blue.svg?style=flat&logo=c%2B%2B)


<!--LOGO-->
<!-- ![Enigma](res/branding/EnigmaLogoWolf_860x869.png) -->
<!-- <img src="res/branding/EnigmaLogoWolf_860x869.png" width="330"/> -->

<img src="res/branding/Banner.jpg" width="1280" />


<!--DESCRIOTION-->
A Simple, Reliable, and Efficient Open-Source Encryption Tool featuring **quantum-resistant** symmetric ciphers (**AES-256-GCM, Serpent-256-GCM, ChaCha20-Poly1305, Twofish-256-GCM, Camellia-256-GCM**) and classic asymmetric encryption.

<!--
Built to solve 3 problems i had:
- huge personnel files take too much space in storage clouds <strong>(Solved by Compression)</strong>
- if someone accessed my storage's account, you know. <strong>(Solved by Encryption)</strong>
- just can't trust other programs to do the above two for me plus Enigma is a cool name to waste (in memory of Alan Turing)
-->

### CI Status

| Operating system          | Build status                                                                                                                                                                                                            |
|---------------------------|-------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------|
| Ubuntu GCC (x64)          | [![Ubuntu](https://img.shields.io/github/actions/workflow/status/baderouaich/Enigma/build-ubuntu-gcc.yml?branch=main)](https://github.com/baderouaich/Enigma/actions/workflows/build-ubuntu-gcc.yml)                    |
| Ubuntu GCC Tests (x64)    | [![Ubuntu](https://img.shields.io/github/actions/workflow/status/baderouaich/Enigma/build-ubuntu-gcc-tests.yml?branch=main)](https://github.com/baderouaich/Enigma/actions/workflows/build-ubuntu-gcc-tests.yml)        |
| Ubuntu Clang (x64)        | [![Ubuntu](https://img.shields.io/github/actions/workflow/status/baderouaich/Enigma/build-ubuntu-clang.yml?branch=main)](https://github.com/baderouaich/Enigma/actions/workflows/build-ubuntu-clang.yml)                |
| Ubuntu Clang Tests (x64)  | [![Ubuntu](https://img.shields.io/github/actions/workflow/status/baderouaich/Enigma/build-ubuntu-clang-tests.yml?branch=main)](https://github.com/baderouaich/Enigma/actions/workflows/build-ubuntu-clang-tests.yml)    |
| Windows MinGW (x64)       | [![Windows](https://img.shields.io/github/actions/workflow/status/baderouaich/Enigma/build-windows-mingw.yml?branch=main)](https://github.com/baderouaich/Enigma/actions/workflows/build-windows-mingw.yml)             |
| Windows MinGW Tests (x64) | [![Windows](https://img.shields.io/github/actions/workflow/status/baderouaich/Enigma/build-windows-mingw-tests.yml?branch=main)](https://github.com/baderouaich/Enigma/actions/workflows/build-windows-mingw-tests.yml) |
| Windows MSVC (x64)        | [![Windows](https://img.shields.io/github/actions/workflow/status/baderouaich/Enigma/build-windows-msvc.yml?branch=main)](https://github.com/baderouaich/Enigma/actions/workflows/build-windows-msvc.yml)               |
| Windows MSVC Tests (x64)  | [![Windows](https://img.shields.io/github/actions/workflow/status/baderouaich/Enigma/build-windows-msvc-tests.yml?branch=main)](https://github.com/baderouaich/Enigma/actions/workflows/build-windows-msvc-tests.yml)   |

## Supported Encryption Algorithms

### Symmetric Encryption (Password / Shared-Key)
*Best for encrypting files, backups, and sensitive data using a strong password. Uses [Authenticated Encryption](https://www.cryptopp.com/wiki/Authenticated_Encryption) to protect both privacy and data integrity.*

#### Recommended & Quantum-Resistant (256-Bit)
Safe for long-term storage and resistant to future quantum computer attacks:
* :white_check_mark: **AES-256-GCM** *(Recommended default - fastest on modern CPUs)*
* :white_check_mark: **ChaCha20-Poly1305** *(Great fast alternative, especially on mobile or older hardware)*
* :white_check_mark: **Serpent-256-GCM** *(Extra-conservative security margin)*
* :white_check_mark: **Twofish-256-GCM** *(Strong, battle-tested AES alternative)*
* :white_check_mark: **Camellia-256-GCM** *(International standard comparable to AES-256)*

#### Legacy Compatibility
Included only for compatibility with older systems - avoid for new files:
* :white_check_mark: **Blowfish-EAX** *(Older cipher; not ideal for very large files)*
* :white_check_mark: **TripleDES-EAX** *(Older 168-bit banking/legacy standard)*
* :white_check_mark: **IDEA-EAX** *(Older 128-bit cipher; lower quantum safety margin)*

---

### Asymmetric Encryption (Public / Private Key)
*Best for sharing encrypted data with someone else without sharing a secret password first:*
* :white_check_mark: **RSA-OAEP-SHA256** *(Standard public-key encryption; classical security only)*

> [!NOTE]
> **💡 Quick Tip for Beginners:** If you aren't sure which option to choose, pick **AES-256-GCM** with a strong password. Its 256-bit key is strong enough to stay safe even against advanced quantum computers.

## Extra Tools
- Strong Password Generator
- Hashing Algorithms (`MD2`, `MD4`, `MD5`,
`SHA1`, `SHA224`, `SHA256`, `SHA384`, `SHA512`,
`SHAKE128`, `SHAKE256`,
`KECCAK224`, `KECCAK256`, `KECCAK384`, `KECCAK512`,
`RIPEMD128`,`RIPEMD160`,`RIPEMD256`,`RIPEMD320`,
`TIGER`, `WHIRLPOOL`, `SM3`)
- XOR Encryption <small>for nerds</small>
- System & Hardware Information (`CPU`, `RAM`, `GPU`, `OS`, `Kernel`...)

<!--
## Features
- :zap: Very fast Encryption & Decryption
- :hammer_and_wrench: Useful tools like Password Generator, Hashing and System & Hardware Information
- :computer: User Interface & Command-Line Interface support
- :shield: Strongest Encryption Algorithms of the Decade
- :package: GZip Compression by default to reduce cipher size if sharing or uploading files to clouds
- :briefcase: SQLite3 Database system to save, import and export encryption records
- :octocat: Open Source of course!
-->

<!--- :detective: Auto-detect algorithm used for encryption (no need to keep remembering which algorithm you used, just remember your password, and store cipher base64-text or encrypted file somewhere preferably clouds)-->

<!--
## NOTES
- Encryption passwords are NOT saved into the database.
- Import/Export your database by copying or replacing database file `Enigma.db` located in `./res/database/`
-->

## UI
- Main Menu
![Main-Menu-Demo](https://github.com/user-attachments/assets/14ec29fb-6c23-4bed-8a3f-8e8089cb5b84)
- Straight forward
 ![Straightforward](https://github.com/user-attachments/assets/fe8e2320-d89f-4185-b3c2-c371d5898107)
- Supports the strongest encryption algorithms
![Supports-Strongest-Encryption-Algorithms](https://github.com/user-attachments/assets/56e14297-dffb-4a8f-a546-41f188d8af2d)
- Save Encryptions to a local database (an SQLite3 database which you can export/import)
![My-Encryptions-Demo](https://github.com/user-attachments/assets/30e23abf-9a94-478d-94fd-521ccc13fd2a)
- Extra Utilities
![Tools-Demo](https://github.com/user-attachments/assets/b3f96607-d94a-47eb-8288-793b319e6e24)


### Compiling & Installing
### Linux
```bash
git clone https://github.com/baderouaich/Enigma
cd Enigma
# on Linux, run install_sys_deps.sh to install system libraries (X11, wayland..)
bash install_sys_deps.sh
mkdir build && cd build
cmake .. -G"Unix Makefiles" -DCMAKE_BUILD_TYPE=Release
make install -j$(nproc)
```
### Windows
```batch
git clone https://github.com/baderouaich/Enigma
cd Enigma
mkdir build && cd build
cmake .. -G"Visual Studio 17 2022" -A x64 -DCMAKE_BUILD_TYPE=Release
msbuild Enigma.sln -property:Configuration=Release,MultiProcessorCompilation=true -maxCpuCount -verbosity:minimal -noLogo
```

> [!TIP]
> Export a backup of your encryptions database occasionally from menu **File** -> **Export** and save it somewhere (e.g, clouds like Google Drive).

> [!NOTE]
> Backed-up databases do not store any passwords, all data (text & files) are stored as encrypted ciphers (you can see that using tools like [sqlite3 browser](https://sqlitebrowser.org)), which means, even if your backup is compromised, no one can decrypt your data without the encryption password.


<!--- No `sudo` or `Administrator` privileges are needed for installation.-->
<!--- All Enigma files will be installed to `/home/$(whoami)/Enigma/` (**Linux**) |  `C:\Program Files\Enigma\` (**Windows**)
- To uninstall simply remove the installed `Enigma/` directory. Please make sure you export your encryptions from menu `File -> Export`before removing the directory.
-->
<!--
## Compiling
- <i>Clone Repository</i> : `$ git clone https://github.com/baderouaich/Enigma.git`<br>

### Windows Visual Studio 19 2022
- Extract premake5 binary in `./Premake/Windows/premake-5.0.0-beta1-windows.zip`<br>
- Run `./Scripts/Gen-Windows-vs2019.bat` to generate Visual Studio 16 2019 project solution files
- Open Enigma.sln and Change configuration to Release or Dist
- Build & Run Solution


### Linux GNU Makefile 
> Bellow steps are equivelent to running script `sudo bash ./Scripts/Linux-Build-Release.sh`
 - Install latest c++ compiler (gcc or clang)<br>
  `$ sudo add-apt-repository ppa:ubuntu-toolchain-r/ppa`<br>
  `$ sudo apt update`<br>
  gcc: `$ sudo apt install gcc-12 g++-12` or clang: `$ sudo apt install clang-14 clang++-14`<br>
 - Install necessary libs (opengl, x11, ...)<br>
  `$ sudo apt install libgl1-mesa-dev libxi-dev libx11-dev libxcursor-dev libxrandr-dev libxcomposite-dev libxinerama-dev libtbb-dev`
 - Extract premake5 binary<br>
  `$ tar xvzf ./Premake/Linux/premake-5.0.0-beta1-linux.tar.gz -C ./Premake/Linux/`
 - Run `$ sudo bash ./Scripts/Gen-Linux-Makefile.sh` to generate project Makefiles
 - Compile with gcc: `$ make config=release CC=gcc-12 CPP=g++-12 -j$(nproc)` or clang: `$ make config=release CC=clang-14 CPP=clang++-14 -j$(nproc)` <br> 
 - Run Enigma Binary `$ ./Bin/Release-linux-x86_64/Enigma/Enigma`

### MacOS TODO (when i figure out a way to test macos on vm)
- Run `$ sudo bash ./Scripts/Gen-MacOS-XCode.sh` to generate XCode project files<br> 


 -->

## License
[MIT License](LICENSE.md)


## Features and bugs

If you face any problems feel free to open an issue at the [issue tracker][tracker]. If you feel the program is missing a feature, please raise a ticket on Github. Pull requests are also welcome.

[tracker]: https://github.com/baderouaich/Enigma/issues
