// STATUS: 40.0% frame: original has two float temps on stack (push ecx x2) and copies them with fst; ours has none
// FLAGS: /O1 /Gy
// FUNCTION: 00b9a68b
struct S7 {
    int a;
    int b;
    float c;
    float d;
    float e;
    float f;
    int g;
};
void __stdcall Init_ZeroSevenFields(S7* p)
{
    volatile float t1 = 0.0f;
    volatile float t2 = 0.0f;
    p->c = t1;
    p->d = t2;
    p->e = t1;
    p->a = 0;
    p->b = 0;
    p->f = t2;
    p->g = 0;
}
