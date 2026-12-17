// STATUS: MATCH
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
