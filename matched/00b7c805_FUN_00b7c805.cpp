// STATUS: 23.8% (alloc+6 zero stores+store; original null path merges through a shared cmp, ours differs)
// FLAGS: /O2 /Gy
extern "C" void* __stdcall Havok_Alloc40(unsigned n);
struct Obj40 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; };

// FUNCTION: 00b7c805
int __stdcall Factory40(int a, Obj40** out)
{
    Obj40* p = (Obj40*)Havok_Alloc40(0x28);
    Obj40* n = 0;
    if (p == n) return 0x8007000e;
    p->f4 = 0; p->f8 = 0; p->fc = 0; p->f10 = 0; p->f14 = 0; p->f18 = 0; p->f0 = a; *out = p; return 0;
}
