# ScriptHookVDotNet-GTA-V

C++20 `.asi` host bridge and native script dispatcher for Grand Theft Auto V (`3889.0` Legacy and `1158.13` Enhanced builds), built exclusively for offline single-player story mode plugins and developer tooling.

<p align="center">
<img width="1200" height="699" alt="images1" src="https://github.com/user-attachments/assets/1be499a8-7a4d-4f0d-a54d-23d3fe44c0a8" />

<img width="1200" height="698" alt="images2" src="https://github.com/user-attachments/assets/cb9ffaad-166d-4c7c-b1b3-1893e2b2818f" />

## Legacy and Enhanced Build Matrix
- **Dual build support**: maps updated native hashes cleanly across Legacy `1.0.3889.0` and Enhanced `1.0.1158.13` tables inside [`native_registry.hpp`](files/include/native_registry.hpp).
- **ASI loader integration**: discovers `.asi` plugins alongside `dinput8.dll` and initializes tick fibers in [`asi_runtime.cpp`](files/src/asi_runtime.cpp).

<p align="center">
<img width="1200" height="699" alt="images3" src="https://github.com/user-attachments/assets/3d86727d-80a8-473a-bf67-78714edd1183" />
<img width="516" height="387" alt="images4" src="https://github.com/user-attachments/assets/9c72ab2b-a53b-492e-bede-03ecf3869ff6" />


## Single-Player Story Mode Usage
1. Place `ScriptHookV.dll`, `dinput8.dll`, and story-mode `.asi` scripts in the root game folder and keep `.asi` loading offline only.
2. Inspect CMake build layout in [`CMakeLists.txt`](files/CMakeLists.txt).

<img width="500" height="333" alt="images5" src="https://github.com/user-attachments/assets/94609bc7-6ccc-4b90-98bd-088df4dd5980" />
