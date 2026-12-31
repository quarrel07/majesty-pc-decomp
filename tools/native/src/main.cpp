// Entry point of one native program. The original program (its data sections are loaded from it) is
// NATIVECC_IMAGE under the Visual C++ folder: $PONG_NATIVE_VC if set (the folder can
// move), else the path built in.
// The code is the translation linked in.
#include <cstdlib>
#include <string>
int rt_main(const char* image, int argc, char** argv);
int main(int argc, char** argv) {
    const char* vc = getenv(NATIVECC_VC_ENV);
    static std::string image = std::string(vc && *vc ? vc : NATIVECC_VC) + "/" + NATIVECC_IMAGE;
    return rt_main(image.c_str(), argc, argv);
}
