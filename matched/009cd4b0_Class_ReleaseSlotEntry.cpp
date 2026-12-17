// STATUS: MATCH
// Wwise::Class_ReleaseSlotEntry
// COMPILER: 1310
// FLAGS: /O2 /Gy

#include <string.h>
#pragma intrinsic(memset)

struct Slot {
    int f0, f4, f8, fc, f10, f14;
};

struct Mgr {
    unsigned char pad[0x40];
    unsigned short count;

    void Unregister(Slot* s, int arg2);
    void ReleaseSlot(Slot* s, int arg2);
};

// FUNCTION: 009cd4b0
void Mgr::ReleaseSlot(Slot* s, int arg2) {
    if (s) {
        Unregister(s, arg2);
        memset(s, 0, sizeof(Slot));
        if (count > 0) {
            count--;
        }
    }
}
