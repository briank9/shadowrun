// STATUS: 94.6%
// FUNCTION: 0x00a96920
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

extern char g_00fcc2d4[];
struct Pair {
    int a;
    int b;
};

struct FieldIter {
    int pad[2];
    FieldIter(void* obj, const char* name);
    Pair* get(Pair* out);
};

extern "C" void __cdecl helper_00a968a0(Pair* p1, Pair* p2, void* c);

extern "C" void __cdecl Havok_FUN_00a96920(void* a, void* b, void* c) {
    FieldIter f1(a, (const char*)g_00fcc2d4);
    FieldIter f2(b, (const char*)g_00fcc2d4);
    Pair p1;
    Pair p2;
    Pair t1, t2, t3, t4;
    p1.a = f1.get(&t1)->a;
    p1.b = f1.get(&t2)->b;
    p2.a = f2.get(&t3)->a;
    p2.b = f2.get(&t4)->b;
    helper_00a968a0(&p1, &p2, c);
}
