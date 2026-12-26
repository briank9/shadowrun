// STATUS: MATCH
// DOES: [Physics] Changes the reference at +0xe0 of the object: adds a reference to the new object, gives up the one to the old object (destroying it when that was the last) and stores the new address.
// NAME: Havok_HkRef_Set_e0
struct Ref2960 {
    virtual void Free(int flags);
    short w4;
    short w6;
};
struct Holder2960 {
    char p0[0xe0];
    Ref2960* ptr;
    void SetRef(Ref2960* n);
};

// FUNCTION: 00ae2960
void Holder2960::SetRef(Ref2960* n) {
    if (n != 0 && n->w4 != 0) {
        n->w6 = n->w6 + 1;
    }
    Ref2960* old = ptr;
    if (old != 0 && old->w4 != 0) {
        old->w6 = old->w6 - 1;
        if (old->w6 == 0) {
            old->Free(1);
        }
    }
    ptr = n;
}
