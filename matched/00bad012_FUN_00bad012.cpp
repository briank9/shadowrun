// STATUS: MATCH (extern string symbol for the pushed .rdata address)
// FLAGS: /O1 /Gy
// DOES: [Image] Chooses what the PNG library does with wrong check sums, for needed and for optional chunks.
// NAME: png_set_crc_action
extern "C" const char g_str_f0b108[];
struct Obj { char pad_0[0x5c]; unsigned flags; };
extern "C" void __stdcall Fatal00bad(Obj* o, const char* msg);
// FUNCTION: 00bad012
extern "C" void __stdcall Set2(Obj* o, int a, int b) {
    switch (a) {
    case 4: o->flags |= 0xc00u; break;
    case 3: o->flags = (o->flags & 0xfffff7ffu) | 0x400u; break;
    case 2: Fatal00bad(o, g_str_f0b108);
    default: o->flags &= 0xfffff3ffu; break;
    case 5: break;
    }
    switch (b) {
    default: o->flags &= 0xfffffcffu; break;
    case 4: o->flags |= 0x300u; break;
    case 3: o->flags = (o->flags & 0xfffffdffu) | 0x100u; break;
    case 1: o->flags = (o->flags & 0xfffffeffu) | 0x200u; break;
    case 5: break;
    }
}
