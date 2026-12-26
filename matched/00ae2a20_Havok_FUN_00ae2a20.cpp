// STATUS: MATCH
// DOES: [Physics] Changes the reference at +0xe4 of the object: adds a reference to the new object, gives up the one to the old object (destroying it when that was the last) and stores the new address.
// NAME: Havok_HkRef_Set_e4
struct Ref2a20 {
    virtual void Free(int flags);
    short w4;
    short w6;
};
struct Holder2a20 {
    char p0[0xe4];
    Ref2a20* ptr;
    void SetRef(Ref2a20* n);
};

// FUNCTION: 00ae2a20
void Holder2a20::SetRef(Ref2a20* n) {
    if (n != 0 && n->w4 != 0) {
        n->w6 = n->w6 + 1;
    }
    Ref2a20* old = ptr;
    if (old != 0 && old->w4 != 0) {
        old->w6 = old->w6 - 1;
        if (old->w6 == 0) {
            old->Free(1);
        }
    }
    ptr = n;
}
