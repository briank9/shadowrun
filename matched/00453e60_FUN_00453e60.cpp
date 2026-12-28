// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Menus] Order of two entries of the server list: first those with the mark of bit 6, then by name from Z to A.
// NAME: ServerEntry_SortByNameDown_00453e60
#include <wchar.h>
#pragma intrinsic(wcscmp)
struct SObj {
    char pad_0[0x128];
    const wchar_t* s;
    char pad_12c[0x144 - 0x12c];
    unsigned char flags;
};
// FUNCTION: 00453e60
int FUN_00453e60(const SObj* a, const SObj* b) {
    bool fa = (a->flags >> 6) & 1;
    bool fb = (b->flags >> 6) & 1;
    return (fa == fb && wcscmp(a->s, b->s) > 0) || (fa && !fb);
}
