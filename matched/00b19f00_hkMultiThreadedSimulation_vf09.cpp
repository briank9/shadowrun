// STATUS: MATCH
// DOES: [Physics] Removes all entries that belong to the given object by moving the last entry into the gap.
// FLAGS: /O2 /Gy /EHsc /GS-
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    __forceinline void operator=(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
struct VP { Vec4 a, b; __forceinline void operator=(const VP& o) { a = o.a; b = o.b; } };
struct Elem {
    float f00; int i04; int i08; float f0c; int i10; int i14; int id; int pad1c; VP v;
    __forceinline void operator=(const Elem& s) { f00 = s.f00; i04 = s.i04; i08 = s.i08; f0c = s.f0c; i10 = s.i10; i14 = s.i14; id = s.id; v = s.v; }
};
struct Arg {
    char pad0[0xc];
    int id;
};
struct Sim {
    char pad0[0x30];
    Elem* items;
    int count;
    int I(int i) const { return items[i].id; }
    void __thiscall vf09(Arg* a);
};
// FUNCTION: 00b19f00
void __thiscall Sim::vf09(Arg* a) {
    int i = count - 1;
    if (i >= 0) {
        do {
            if (I(i) == a->id) {
                int& n = count; n--; items[i] = items[n];
            }
            i--;
        } while (i >= 0);
    }
}
