// STATUS: MATCH
// DOES: [Menus] Creates the empty member list of the party screen with 16 places.
// NAME: PartyMemberList_Construct
// Ctor: count = 12 at +0; then 16 elements (0x50 bytes each, from +0x43a8) set to { +0x48 = 0, +0x4c = 0x80000000,
// +4 byte = 0, vptr = g_vt }, the vptr store last in each element.
extern void* g_vt_409590[];
struct Elem409590 {
    char pad_0[4];       // vptr slot
    char b4;
    char pad_5[0x43];
    int i48;
    int i4c;
};
struct Owner409590 {
    int count;
    char pad_4[0x43a8 - 4];
    Elem409590 arr[16];
    Owner409590();
};
// FUNCTION: 00409590 ??0Owner409590@@QAE@XZ
Owner409590::Owner409590()
{
    count = 0xc;
    Elem409590* e = arr;
    for (int i = 15; i >= 0; --i) {
        e->i48 = 0;
        e->i4c = 0x80000000;
        e->b4 = 0;
        *(void**)e = g_vt_409590;
        ++e;
    }
}
