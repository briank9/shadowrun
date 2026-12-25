// STATUS: MATCH
// DOES: [Network] Creates a list entry of three values, a network identifier and a flag.
// Ctor: a,b,c and a 0x68-byte sub-object at +0x10 (its own ctor takes the 4th arg), then two flag bytes at +0x78/+0x79.
// FLAGS: /O2 /Gy /EHsc
struct Sub { int pad[0x1a]; Sub(int x); };
struct Obj {
    int a;
    int b;
    int c;
    int pad_c;
    Sub sub;
    unsigned char f78;
    unsigned char f79;
    Obj(int a1, int a2, int a3, int a4, unsigned char a5);
};
// FUNCTION: 006862d0
Obj::Obj(int a1, int a2, int a3, int a4, unsigned char a5) : a(a1), b(a2), c(a3), sub(a4)
{
    f78 = a5;
    f79 = 0;
}
