// STATUS: 31.1% Havok x87 byte swap: all instructions match 1:1; only push ecx / [esp] vs reusing [esp+4] differs (45 vs 43B)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// FUNCTION: 00a61410
float Fn_a61410(float x) {
    struct B { char a, b, c, d; };
    union U { float f; B b; };
    volatile U u;
    u.f = x;
    char t1 = u.b.b; char t2 = u.b.c; char t3 = u.b.d;
    u.b.c = t1;
    char t0 = u.b.a;
    u.b.b = t2;
    u.b.a = t3;
    u.b.d = t0;
    return u.f;
}
