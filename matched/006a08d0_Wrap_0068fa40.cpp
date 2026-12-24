// STATUS: MATCH
// DOES: [Network] Carries out a change about the state of the party.
// NAME: PCNetwork::PartyState::OnTransaction
template<class T> inline T Tn(T x){ return x ? x : x; }
struct S10 { short s[5]; };
struct S18 { short s[9]; };
struct State { char d[0xb8]; State& operator=(const State& o); };
struct Rec { char d[0x10]; };
struct Src {
    char pad0[0xd0];
    int type;
    int pad_d4;
    Rec rec;                // 0xd8
    char pad_e8[0x250 - 0xe8];
    int v250;
    char pad_254[0x298 - 0x254];
    S10 a;                  // 0x298
    S18 b;                  // 0x2a2
    State st;               // 0x2b4
    int v36c;
    char b370;
    char b371;
};
struct Obj {
    char pad0[0x1c0];
    int v1c0;
    int pad_1c4;
    char b1c8;
    char pad_1c9[0x208 - 0x1c9];
    S10 a;                  // 0x208
    S18 b;                  // 0x212
    State st;               // 0x224
    int v2dc;
    char b2e0;
    char b2e1;
    void CopyFromPeer(Rec* r);
    void Apply(Src* s);
};
// FUNCTION: 006a08d0
void Obj::Apply(Src* s)
{
    switch (s->type) {
    case 0:
        CopyFromPeer(&s->rec);
        break;
    case 1:
        v1c0 = Tn(s->v250);
        b1c8 = 0;
        a = s->a;
        b = s->b;
        st = s->st;
        v2dc = s->v36c;
        b2e0 = s->b370;
        break;
    case 2:
        b2e1 = s->b371;
        break;
    }
}
