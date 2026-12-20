// STATUS: MATCH
// FLAGS: /O2 /Gy
#include <intrin.h>
int Assert4811c0(const char* m);

// FUNCTION: 0085cf50
int FUN_0085cf50(unsigned char k) {
    switch (k) {
        case 0: return 0x40;
        case 1: return 0x48;
        case 2: return 0x50;
    }
    if (Assert4811c0("I") != 0) __debugbreak();
    return 0;
}
