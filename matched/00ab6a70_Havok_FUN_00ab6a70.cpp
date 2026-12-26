// STATUS: MATCH (scratch: unlisted_4590 from scratch)
// DOES: [Physics] Calls Mat34_TransformPoint (00b3bfa0) on the second argument with the first argument and the address of +0x60 in the object.
// NAME: Havok_Call_Mat34_TransformPoint
struct Inner {
    void Callee(int a, void* p);
};

struct Outer {
    char pad_0[0x60];
    // FUNCTION: 00ab6a70
    void Havok_FUN_00ab6a70(int a, Inner* b);
};

void Outer::Havok_FUN_00ab6a70(int a, Inner* b)
{
    b->Callee(a, (char*)this + 0x60);
}
