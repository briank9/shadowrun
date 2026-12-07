// STATUS: MATCH
struct Inner {
    bool FindByHandle16(int h);
    void PushBackValue(int h);
};

struct Obj {
    void ProcessIfNotFlagged(int h);
    char pad_0[0x118];
    Inner inner;
};

// FUNCTION: 004f3550
void Obj::ProcessIfNotFlagged(int h)
{
    bool found = inner.FindByHandle16(h);
    if (!found)
        inner.PushBackValue(h);
}
