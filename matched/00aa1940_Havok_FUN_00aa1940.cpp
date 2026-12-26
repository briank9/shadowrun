// STATUS: MATCH
// DOES: [Reflection] Changes a class member of type 0x14 with subtype 2 to type 0x1d.
// NAME: hkClassMember_FixType_00aa1940
struct Obj1940 { char pad_0[0xc]; unsigned char b_c; unsigned char b_d; };
// FUNCTION: 00aa1940
static __declspec(noinline) void Reset1940(Obj1940* p) {
    if (p->b_c == 0x14 && p->b_d == 2) { p->b_c = 0x1d; p->b_d = 0; }
}
void Caller1940(Obj1940* p, int x) { Reset1940(p); if (x) Reset1940(p + 1); }
