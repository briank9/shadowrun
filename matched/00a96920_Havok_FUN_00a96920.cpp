// STATUS: MATCH
// get() returns Pair BY VALUE through sret (Pair has a user copy ctor, so not edx:eax); the four temps share one slot
// FUNCTION: 0x00a96920
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Reflection] Updates an old Havok file: finds the member with the same name in the old and the new object and passes both to a function that converts it.
// NAME: hkVersion_CopyMemberWith_00a96920

extern char g_00fcc2d4[];
struct Pair {
    int a;
    int b;
    Pair() {}
    Pair(const Pair& o) : a(o.a), b(o.b) {}
};

struct FieldIter {
    int pad[2];
    FieldIter(void* obj, const char* name);
    Pair get();
};

extern "C" void __cdecl helper_00a968a0(Pair* p1, Pair* p2, void* c);

extern "C" void __cdecl Havok_FUN_00a96920(void* a, void* b, void* c) {
    FieldIter f1(a, (const char*)g_00fcc2d4);
    FieldIter f2(b, (const char*)g_00fcc2d4);
    Pair p1;
    Pair p2;
    p1.a = f1.get().a;
    p1.b = f1.get().b;
    p2.a = f2.get().a;
    p2.b = f2.get().b;
    helper_00a968a0(&p1, &p2, c);
}
