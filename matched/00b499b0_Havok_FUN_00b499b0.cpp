// STATUS: 70.9% (ours 44 bytes, original 55; int r = 0; if (fc != 0) r = Havok_Alloc_00b4c2c0(fc); f4 = r; matches xor eax, eax + call + store sequence, but original duplicates the zero-path epilogue and keeps p->b in edx before copying to ecx)
// FLAGS: /O2 /Gy /EHs-c-
struct Pair { int a; int b; };
int __fastcall Havok_Alloc_00b4c2c0(int n);
struct Obj {
    int f0; int f4; int f8; int fc;
    Obj* Init(int x, const Pair* p);
};
// FUNCTION: 00b499b0
Obj* Obj::Init(int x, const Pair* p) {
    f0 = x;
    f8 = p->a;
    fc = p->b;
    int r = 0;
    if (fc != 0) r = Havok_Alloc_00b4c2c0(fc);
    f4 = r;
    return this;
}
