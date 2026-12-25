// STATUS: MATCH
// DOES: [App] Returns a number for the present state of the program: 4, 2 or 8 for three known states (0x1942ce0, 0x1942ca0, 0x1942d20), else 1; virtual function 52 of sr::srApplication.
#include <intrin.h>
extern char g_01942ca0[];
extern char g_01942ce0[];
extern char g_01942d20[];
extern char g_01942da0[];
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
    if (p == ((int)g_01942ce0)) return 4;
    if (p == ((int)g_01942ca0)) return 2;
    if (p == ((int)g_01942d20)) return 8;
    if (p == ((int)g_01942da0)) { _ReadWriteBarrier(); return 1; }
    _ReadWriteBarrier();
    return 1;
}
