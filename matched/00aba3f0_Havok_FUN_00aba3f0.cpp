// STATUS: MATCH
struct Ref3f0 {
    virtual void Free(int flags);
    short w4;
    short w6;
};
struct Holder3f0 {
    char p0[0xb0];
    Ref3f0* ptr;
    void SetRef(Ref3f0* n);
};

// FUNCTION: 00aba3f0
void Holder3f0::SetRef(Ref3f0* n) {
    if (n != 0 && n->w4 != 0) {
        n->w6 = n->w6 + 1;
    }
    Ref3f0* old = ptr;
    if (old != 0 && old->w4 != 0) {
        old->w6 = old->w6 - 1;
        if (old->w6 == 0) {
            old->Free(1);
        }
    }
    ptr = n;
}
