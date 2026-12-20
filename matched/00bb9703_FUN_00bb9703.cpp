// STATUS: MATCH (100.0%, 59/59B)
// FUNCTION: 0x00bb9703
// FLAGS: /O1 /Gy
struct Cfg9703 { int mul; int add; };
struct Src9703 { int a; int b; };
struct Ctx9703 { char p[0x10]; Cfg9703* cfg; int p14; int p18; int p1c; };
int __stdcall FUN_00bb9703(Ctx9703* o, Src9703* s, unsigned short k) {
    o->p14 = s->b * o->cfg->mul + o->cfg->add;
    o->p1c = s->b % 8;
    o->p18 = k + s->a;
    return 0;
}
