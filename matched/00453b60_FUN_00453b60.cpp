// STATUS: MATCH
// NAME: ServerList_Flag10Less
// DOES: [Menus] Order of the server list by bit 0x10 of the flags, clear before set; servers that answer always come before those that do not.
// sibling sort predicate of 00453c00: bool locals for bit 6, int return, single || / && expression
// FLAGS: /O2 /Gy
struct SObj {
    char pad_0[0x144];
    unsigned char flags;
};
// FUNCTION: 00453b60
int FUN_00453b60(const SObj* a, const SObj* b) {
    bool fa = (a->flags >> 6) & 1;
    bool fb = (b->flags >> 6) & 1;
    return (fa == fb && ((a->flags >> 4) & 1) != ((b->flags >> 4) & 1) && !((a->flags >> 4) & 1)) || (fa && !fb);
}
