// STATUS: MATCH
// DOES: [Network] Sets up an empty list of user ids.
// NAME: Netlib::UserIdList::UserIdList
// Ctor of an outer object with an embedded sub-object at +0x58 (same shape as 0065a1d0 with the sub at +0x58).
extern void* g_vt_683b00[];  // vtable at the address used by the ctor (0xf0afe0 style store)
struct Sub683b00 {
    char pad_0[4];
    char b4;
    char pad_5[0x43];
    int i48;
    int i4c;
    Sub683b00* p50;
    void* p54;
};
struct Outer683b00 {
    char pad_0[4];
    char b4;
    char pad_5[0x43];
    int i48;
    int i4c;
    Sub683b00* p50;
    int i54;
    Sub683b00 sub;               // +0x58
    int ib0;
    Outer683b00();
};
// FUNCTION: 00683b00 ??0Outer683b00@@QAE@XZ
Outer683b00::Outer683b00()
{
    { int& q4 = i4c; q4 = 0x80000000; }
    { int& q = i48; q = 0; }
    b4 = 0;
    *(void**)this = g_vt_683b00;
    Sub683b00* s = &sub;
    p50 = s;
    i54 = 0;
    s->i48 = 0;
    s->i4c = 0x80000000;
    s->b4 = 0;
    *(void**)s = g_vt_683b00;
    s->p50 = 0;
    s->p54 = this;
    ib0 = 0;
}
