// STATUS: MATCH (scratch: unlisted_4590 from scratch)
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
