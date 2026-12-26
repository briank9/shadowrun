// STATUS: MATCH (scratch: unlisted_4597 from scratch)
// DOES: [Reflection] For loading older Havok files: changes a member of the type 0x14 with subtype 2 to the type 0x1d.
// NAME: hkVersion_FixMemberType_00b49e00
// FUNCTION: 00b49e00
struct X { char pad_0[0xc]; unsigned char f_c; unsigned char f_d; };
static __declspec(noinline) void Havok_FUN_00b49e00(X* p)
{
    if (p->f_c == 0x14 && p->f_d == 2) {
        p->f_c = 0x1d;
        p->f_d = 0;
    }
}
void Use_00b49e00(X* p) { Havok_FUN_00b49e00(p); }
