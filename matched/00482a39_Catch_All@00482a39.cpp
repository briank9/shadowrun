// STATUS: 0.0% catch(...) funclet has no own COFF symbol (lives inside Parent); not matchable as a standalone function
// DOES: [Core] Error handler of another function: releases the 16 byte elements it had already built and throws the error on.
struct Buf { int d[4]; };

struct Owner {
    void ReleaseAndClear(Buf* p);
};

void Work(Buf* p);

// FUNCTION: 00482a39
void Parent(int a, int b, Buf* end, Owner* owner)
{
    Buf* cur = (Buf*)a;
    try {
        Work(cur);
    }
    catch (...) {
        for (; cur != end; cur++)
            owner->ReleaseAndClear(cur);
        throw;
    }
}
