// STATUS: 35.6% not reproduced
// FLAGS: /O2 /Gy /EHsc /c /nologo
struct Req74382 { int kind; unsigned val; };
struct Obj74382 { char pad_0[0x84]; unsigned f84; };

// FUNCTION: 00b74382
int __stdcall Fn74382(int a1, Obj74382* o, Req74382* r) {
    if (o != 0) {
        if (r->kind == 3) {
            unsigned v = r->val;
            unsigned keep = o->f84 & 0xfffffcffu;
            o->f84 = (v << 8) | keep | 2u;
            return 0;
        }
    }
    return (int)0x80070057;
}
