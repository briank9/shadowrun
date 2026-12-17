// STATUS: 36.7% thiscall-style register use: original keeps this in eax (cfg loaded into ecx) and the negative-mask tail in ecx
// FLAGS: /O2 /Gy
struct Cfg9703 { int mul; int add; };
struct Src9703 { int a; int b; };
struct Ctx9703 { char p[0x10]; Cfg9703* cfg; int p14; int p18; int p1c; };

// FUNCTION: 00bb9703
int FUN_00bb9703(Ctx9703* o, Src9703* s, unsigned short k) {
    o->p14 = s->b * o->cfg->mul + o->cfg->add;
    int v = s->b & 0x80000007;
    if (v < 0) {
        --v;
        v |= -8;
        ++v;
    }
    o->p1c = v;
    o->p18 = k + s->a;
    return 0;
}
