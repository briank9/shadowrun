// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Clears +0x20, +0x24, +0x28, +0x00, +0x04, +0x08, +0x0c, +0x10, +0x14, +0x18 and +0x1c of the object and returns the object; used by Wwise::BankSlot_ctor.
#include <string.h>
#pragma intrinsic(memset)
struct S {
    int arr[8];
    int f_20, f_24, f_28;
    S();
};
// FUNCTION: 009aa450
S::S() : f_20(0), f_24(0), f_28(0) {
    memset(arr, 0, sizeof(arr));
}
