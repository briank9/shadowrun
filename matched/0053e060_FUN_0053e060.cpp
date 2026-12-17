// STATUS: MATCH
// Thiscall: returns &base[i] (stride 0x60) where i is clamped to 0 when it is out of [0, count).
struct TblElem { char d[0x60]; };
struct TblOwner {
    char pad_0[0x164];
    TblElem* base;
    int count;
    TblElem* Get(int i);
};

// FUNCTION: 0053e060
TblElem* TblOwner::Get(int i) {
    int k = i;
    if (i < 0 || i >= count) k = 0;
    return base + k;
}
