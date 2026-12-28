// STATUS: 11.4% this is an EH catch(...) funclet with no prologue (locals via ebp, ends in rethrow); a normal function gets a frame, not reproducible standalone
// DOES: [Core] Error handler of another function: destroys the 36 byte objects it had already built and throws the error on.
struct CatchItem {
    virtual void Dtor(int flags);
    char pad_0[0x20];
};
// FUNCTION: 00598f99
void Catch_All_00598f99(CatchItem* begin, CatchItem* end) {
    for (CatchItem* p = begin; p != end; p++) {
        p->Dtor(0);
    }
    throw;
}
