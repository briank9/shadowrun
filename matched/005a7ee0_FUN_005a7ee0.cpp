// STATUS: MATCH
// DOES: [Containers] Passes the given value and a zero on to FUN_005a7320.
struct Tag {
    int v;
    Tag(int x) : v(x) {}
    Tag(const Tag& o) : v(o.v) {}
};
void __stdcall FUN_005a7320(int a, Tag t);

// FUNCTION: 005a7ee0
void __stdcall FUN_005a7ee0(int x)
{
    FUN_005a7320(x, Tag(0));
}
