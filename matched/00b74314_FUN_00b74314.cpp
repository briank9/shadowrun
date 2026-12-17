// STATUS: 46.6% HRESULT-style bit setter (bits 4..5 from val); original's single-exit layout not reproduced
// FLAGS: /O2 /Gy /EHsc /c /nologo
struct Req74314 { int kind; unsigned val; };
struct Obj74314 { char pad_0[0x84]; unsigned f84; };

// FUNCTION: 00b74314
int __stdcall Fn74314(int a1, Obj74314* o, Req74314* r) {
    if (o != 0) {
        if (r->kind == 3) {
            if (r->val <= 3) {
                unsigned* pf = &o->f84;
                unsigned t = (r->val << 4) | (*pf & 0xffffffcfu);
                *pf = t;
                return 0;
            }
        }
    }
    return (int)0x80070057;
}
