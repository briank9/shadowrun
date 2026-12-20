// STATUS: 32.1% (from twin 005a7ee0)
struct Tag {
    int v;
    Tag(int x) : v(x) {}
    Tag(const Tag& o) : v(o.v) {}
};
void __stdcall FUN_005a7320(int a, Tag t);

// FUNCTION: 009389e0
void __stdcall FUN_009389e0(int x)
{
    FUN_005a7320(x, Tag(0));
}
