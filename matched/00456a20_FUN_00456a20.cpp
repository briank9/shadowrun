// STATUS: MATCH
// DOES: [Menus] Returns whether a server passes the name filter: the filter is blank or the name of the server contains it.
// FUNCTION: 00456a20
struct hkSub34 {
    char d_0;
    bool Test();
};
struct hkFind12 {
    int dummy;
    int Find(hkSub34* s, int k);
};
struct hkOwner34 {
    char pad_0[0xc];
    hkFind12 p0c;
    char pad_10[0x34 - 0x10];
    hkSub34 s34;
    int Check(hkOwner34* o);
};
int hkOwner34::Check(hkOwner34* o) {
    if (!s34.Test()) {
        if (o->p0c.Find(&s34, 0) == -1) return 0;
    }
    return 1;
}
