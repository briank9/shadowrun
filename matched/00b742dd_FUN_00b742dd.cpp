// STATUS: 37.3% HRESULT-style bit setter (bits 2..3 from val); original's single-exit layout not reproduced
// FLAGS: /O2 /Gy /EHsc /c /nologo
struct Req742dd { int kind; unsigned val; };
struct Obj742dd { char pad_0[0x84]; unsigned f84; };

// FUNCTION: 00b742dd
int __stdcall Fn742dd(int a1, Obj742dd* o, Req742dd* r) {
    if (o != 0) {
        if (r->kind == 3) {
            if (r->val <= 3) {
                unsigned* pf = &o->f84;
                unsigned t = (r->val << 2) | (*pf & 0xfffffff3u);
                *pf = t;
                return 0;
            }
        }
    }
    return (int)0x80070057;
}
