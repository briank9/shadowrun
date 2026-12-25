// STATUS: MATCH
// DOES: [Core] Adds 1 to the counter at offset 0x24.
struct Inner {
    void Call0069d240(int v);
};

struct WrapObj {
    char pad_0[0x18];
    void Wrap_Call0069d240(int* p);
};

// FUNCTION: 0067bcd0
void WrapObj::Wrap_Call0069d240(int* p)
{
    int v = *p;
    ((Inner*)((char*)this + 0x18))->Call0069d240(v);
}
