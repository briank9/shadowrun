// STATUS: 42.5% register allocation differs: original loads the second arg into ecx/edx and the sentinel last; ours loads the sentinel first
struct Inner {
    void* sentinel;
};

struct ListObj {
    char pad_0[4];
    Inner* inner;
    void DestroySentinel();
    void InsertRangeCopy(void* node, int a, int b, int c);
    void InitListForward(int a, int b, int c);
};

// FUNCTION: 008674b0
void ListObj::InitListForward(int a, int b, int c)
{
    DestroySentinel();
    void* node = inner->sentinel;
    InsertRangeCopy(node, a, b, b);
}
