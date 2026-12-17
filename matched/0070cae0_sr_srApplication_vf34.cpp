// STATUS: 71.4% (barrier in both return paths; was 60.3%) literal-address compares; compiler merges the final "return 1" with the 0x8 branch (original keeps a dead cmp 0x1942da0)
#include <intrin.h>
namespace sr {
struct srApplication {
    char pad0[0xd4];
    unsigned field_d4;
    int vf34();
};
}
// FUNCTION: 0070cae0
int sr::srApplication::vf34() {
    unsigned p = field_d4;
    if (p == 0x1942ce0) return 4;
    if (p == 0x1942ca0) return 2;
    if (p == 0x1942d20) return 8;
    if (p == 0x1942da0) { _ReadWriteBarrier(); return 1; }
    _ReadWriteBarrier();
    return 1;
}
