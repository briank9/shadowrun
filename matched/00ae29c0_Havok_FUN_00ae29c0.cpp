// STATUS: MATCH
// DOES: [Physics] Changes the reference at +0xe8 of the object: adds a reference to the new object, gives up the one to the old object (destroying it when that was the last) and stores the new address.
// NAME: Havok_HkRef_Set_e8
struct Ref29c0 {
    virtual void Free(int flags);
    short w4;
    short w6;
};
struct Holder29c0 {
    char p0[0xe8];
    Ref29c0* ptr;
    void SetRef(Ref29c0* n);
};

// FUNCTION: 00ae29c0
void Holder29c0::SetRef(Ref29c0* n) {
    if (n != 0 && n->w4 != 0) {
        n->w6 = n->w6 + 1;
    }
    Ref29c0* old = ptr;
    if (old != 0 && old->w4 != 0) {
        old->w6 = old->w6 - 1;
        if (old->w6 == 0) {
            old->Free(1);
        }
    }
    ptr = n;
}
