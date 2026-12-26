// STATUS: MATCH
// DOES: [Physics] Changes the reference at +0xac of the object: adds a reference to the new object, gives up the one to the old object (destroying it when that was the last) and stores the new address.
// NAME: Havok_HkRef_Set_ac
struct Ref4020 {
    virtual void Free(int flags);
    short w4;
    short w6;
};
struct Holder4020 {
    char p0[0xac];
    Ref4020* ptr;
    void SetRef(Ref4020* n);
};

// FUNCTION: 00ab4020
void Holder4020::SetRef(Ref4020* n) {
    if (n != 0 && n->w4 != 0) {
        n->w6 = n->w6 + 1;
    }
    Ref4020* old = ptr;
    if (old != 0 && old->w4 != 0) {
        old->w6 = old->w6 - 1;
        if (old->w6 == 0) {
            old->Free(1);
        }
    }
    ptr = n;
}
