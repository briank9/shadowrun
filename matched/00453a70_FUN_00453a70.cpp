// STATUS: MATCH (twin of 00453c00 with the string at +0x8 instead of +0x128)
// NAME: ServerList_NameLess
// DOES: [Menus] Order of the server list by name, A to Z; servers that answer always come before those that do not.
// FLAGS: /O2 /Gy
#include <wchar.h>
#pragma intrinsic(wcscmp)
struct SObj {
    char pad_0[0x8];
    const wchar_t* s;
    char pad_c[0x144 - 0xc];
    unsigned char flags;
};
// FUNCTION: 00453a70
int FUN_00453a70(const SObj* a, const SObj* b) {
    bool fa = (a->flags >> 6) & 1;
    bool fb = (b->flags >> 6) & 1;
    return (fa == fb && wcscmp(a->s, b->s) < 0) || (fa && !fb);
}
