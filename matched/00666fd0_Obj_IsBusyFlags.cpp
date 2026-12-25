// STATUS: MATCH
// DOES: [Network] Returns whether one of the two flags at offsets 0x17c and 0x1b8 is set.
// Obj_IsBusyFlags
struct BusyObj {
    char pad_0[0x17c];
    char field_17c;
    char pad_17d[0x1b8 - 0x17d];
    char field_1b8;
    int IsBusyFlags();
};
// FUNCTION: 00666fd0
int BusyObj::IsBusyFlags() {
    if (field_17c == 0 && field_1b8 == 0) return 0;
    return 1;
}
