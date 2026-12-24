// STATUS: MATCH
// DOES: [Network] Fills in an invitation: the two players, the session with its key and the address of the host.
// NAME: Netlib::Invitation::Set
struct Id { unsigned a; unsigned b; };
struct IdHolder { char pad[0x48]; Id id; };
struct Src { int pad[0x12]; Id id; };
#pragma pack(push, 2)
struct S10 { __int64 a; short b; };
struct S18 { __int64 a; __int64 b; short c; };
#pragma pack(pop)
struct Blk { int pad[0x11]; S10 x; S18 y; };
struct Sub { void Copy_StateFromSource(int a); };

struct NetState {
    int pad0;
    bool f4;
    char pad5[0x48 - 5];
    Id id1;
    char pad50[4];
    bool f54;
    char pad55[0x98 - 0x55];
    Id id2;
    char padA0[4];
    bool fA4;
    char padA5[0xe4 - 0xa5];
    S10 s10;
    S18 s18;
    Sub sub;
    char pad101[0x1b8 - 0x101];
    bool f1b8;
    void CopyFromPair(Src* a, Src* b, Blk* c, int d, bool e);
};

// FUNCTION: 006382c0
void NetState::CopyFromPair(Src* a, Src* b, Blk* c, int d, bool e)
{
    Id* p = a ? &a->id : 0;
    id1 = *p;
    f4 = false;
    p = b ? &b->id : 0;
    id2 = *p;
    f54 = false;
    fA4 = false;
    s10 = c->x;
    s18 = c->y;
    sub.Copy_StateFromSource(d);
    f1b8 = e;
}
