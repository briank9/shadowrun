// STATUS: MATCH
// DOES: [Network] Sets up an empty list of the users in a session.
// NAME: Netlib::UserList::UserList
// Ctor of an outer object with an embedded sub-object at +0x60. Stores in asm order: the int/byte data, then the vptr
// (g_vt, shared table), the pointer to the sub-object, then the sub-object's own data, vptr, and back pointer.
extern void* g_vt_65a1d0[];
struct Sub65a1d0 {
    char pad_0[4];
    char b4;
    char pad_5[0x43];
    int i48;
    int i4c;
    int pad_50;
    void* p54;
    void* p58;
};
struct Outer65a1d0 {
    char pad_0[4];
    char b4;
    char pad_5[0x43];
    int i48;
    int i4c;
    int pad_50;
    Sub65a1d0* p54;
    int i58;
    char pad_5c[4];
    Sub65a1d0 sub;               // +0x60
    char pad_e0[0xc0 - 0x60 - sizeof(Sub65a1d0)];
    int ic0;
    Outer65a1d0();
};
// FUNCTION: 0065a1d0 ??0Outer65a1d0@@QAE@XZ
Outer65a1d0::Outer65a1d0()
{
    { int& q = i4c; q = 0x80000000; }
    { int& q = i48; q = 0; }
    b4 = 0;
    *(void**)this = g_vt_65a1d0;
    Sub65a1d0* s = &sub;
    p54 = s;
    i58 = 0;
    s->i48 = 0;
    s->i4c = 0x80000000;
    s->b4 = 0;
    *(void**)s = g_vt_65a1d0;
    s->p54 = 0;
    s->p58 = this;
    ic0 = 0;
}
