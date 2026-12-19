// STATUS: 90%
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Sub { int fn(int a, int b, int c, int d, int e); };
struct S { char pad[0xac]; Sub sub; __int64 fn(int a, int b, int c, int d, int e); };
// FUNCTION: 009ab240
__int64 S::fn(int a, int b, int c, int d, int e) {
    return sub.fn(a, b, c, d, e);
}
