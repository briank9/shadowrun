// STATUS: MATCH - wrong parameter count (ret N of the original), user identifier with a 64-bit key assigned from a temporary
// DOES: [Network] Creates an empty list entry with an unset user identifier and the links to the two entries beside it.
// FLAGS: /O2 /Gy /MD
struct Key64 { unsigned lo, hi; __forceinline Key64() {} __forceinline Key64(unsigned a) : lo(a) {} __forceinline Key64(unsigned a, unsigned b) : lo(a), hi(b) {} };
struct PKey { Key64 k; PKey() { k = Key64(0, 0x80000000); } };
struct Moniker { virtual void Format(); char name[64]; Moniker() { name[0] = 0; } };
struct __declspec(align(8)) UserIdentifier : Moniker { int pad_44; PKey key; UserIdentifier() {} };
struct KeyedUser667 {
    Key64 head;
    UserIdentifier user;
    char pad_58[0x70];
    int c8; int cc;
    KeyedUser667(int x, int y);
};
// FUNCTION: 00667e20
KeyedUser667::KeyedUser667(int x, int y) : head(0) {
    head.hi = 0xffff0000;
    c8 = y;
    cc = x;
}
