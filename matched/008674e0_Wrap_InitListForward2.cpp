// STATUS: 42.5% register allocation differs: original loads the second arg into ecx/edx and the sentinel last; ours loads the sentinel first
struct Inner {
    void* sentinel;
};

struct ListObj {
    char pad_0[4];
    Inner* inner;
    void DestroySentinel();
    void InsertRangeCopy(void* node, int a, int b, int c);
    void Wrap_InitListForward2(int a, int b);
};

// FUNCTION: 008674e0
void ListObj::Wrap_InitListForward2(int a, int b)
{
    DestroySentinel();
    InsertRangeCopy(inner->sentinel, a, b, b);
}
