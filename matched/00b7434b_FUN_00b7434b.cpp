// STATUS: 50.0% HRESULT-style bit setter (bits 6..7 kept, val&~0xf shifted); original's single-exit layout not reproduced
// FLAGS: /O2 /Gy /EHsc /c /nologo
struct Req7434b { int kind; unsigned val; };
struct Obj7434b { char pad_0[0x84]; unsigned f84; };

// FUNCTION: 00b7434b
int __stdcall Fn7434b(int a1, Obj7434b* o, Req7434b* r) {
    if (o != 0) {
        if (r->kind == 3) {
            unsigned v = r->val & 0xfffffff0u;
            unsigned* pf = &o->f84;
            unsigned t = (v << 2) | (*pf & 0xffffff3fu);
            *pf = t;
            return 0;
        }
    }
    return (int)0x80070057;
}
