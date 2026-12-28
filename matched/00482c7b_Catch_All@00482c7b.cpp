// STATUS: 28.6%
// DOES: [Core] Error handler of another function: releases the 16 byte elements it had already built and throws the error on.
// FLAGS: /O1 /Gy /Gz
struct Buf { int d[4]; };

struct Owner {
    void ReleaseAndClear(Buf* p);
};

void Work(Buf* p);

// FUNCTION: 00482c7b
void Parent2(Buf* end, int b, int c, Owner* owner)
{
    Buf* cur = (Buf*)b;
    try {
        Work(cur);
    }
    catch (...) {
        for (; cur != end; cur++)
            owner->ReleaseAndClear(cur);
        throw;
    }
}
