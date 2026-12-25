// STATUS: MATCH
// NAME: Adept::ReceiverTapEntry::ReceiverTapEntry
// DOES: [Core] Creates an entry that lets an object listen to a message number of another object.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Rec { int pad; int f; };
struct S {
    virtual void Vf();
    void* p4;
    int p8;
    S(void* a, Rec* r);
};

// FUNCTION: 004ef7a0
S::S(void* a, Rec* r)
{
    p8 = 0; p4 = a; _ReadWriteBarrier(); if (r) p8 = r->f; else p8 = 0;
}
