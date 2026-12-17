// STATUS: 41.2% (block layout: cl gives a bool temp + xor where the original has two early returns)
// Bool: flag byte at +0x54 set and pointer at +0 non-null.
struct S {
    void* first;
    char pad_4[0x50];
    bool flag;
    bool Ready() const;
};

// FUNCTION: 00471d30
bool S::Ready() const
{
    if (!flag) return false;
    return first != 0;
}
