// STATUS: MATCH
// DOES: [Rendering] Copies a drawing step into the store of a frame and drops it when the thing does not want to be drawn there.
// NAME: Elemental::Snapshot::CopyDrawCommandIfWanted
// Query_FilteredResult: thiscall(rec). v = this->Clone(rec); if (!v) return 0; c = rec->pred->Check(this, v) (virtual slot 14); return c ? v : 0.
struct Rec {
    int pad_0[0x0f];        // +0x00 .. +0x3b
    struct Pred* pred_3c;   // +0x3c
};

struct Pred {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual char Check(void* ctx, unsigned v);
};

struct QueryObj {
    int pad_0;
    unsigned Clone(Rec* r);
    unsigned FilteredResult(Rec* r);
};

// FUNCTION: 0055c930
unsigned QueryObj::FilteredResult(Rec* r) {
    unsigned v = Clone(r);
    if (v == 0) {
        return 0;
    }
    Pred* pred = r->pred_3c;
    char c = pred->Check(this, v);
    return c != 0 ? v : 0;
}
