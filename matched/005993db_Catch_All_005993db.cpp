// STATUS: 11.4% EH catch(...) funclet with no prologue (locals via ebp, ends in rethrow); not reproducible as a normal function
// DOES: [Core] Error handler of another function: destroys the 36 byte objects it had already built and throws the error on.
struct CatchItem2 {
    virtual void Dtor(int flags);
    char pad_0[0x20];
};
// FUNCTION: 005993db
void Catch_All_005993db(CatchItem2* begin, CatchItem2* end) {
    for (CatchItem2* p = begin; p != end; p++) {
        p->Dtor(0);
    }
    throw;
}
