// STATUS: MATCH
// DOES: [Network] Starts a game connection: passes the four pointers, the trunk mode and the session name with its two addresses to the base class, resets the statistics and clears the connection list.
// FUNCTION: 0068bba0
struct Endpoint { unsigned char data[10]; };
struct Address { unsigned char data[18]; };
struct Name { char data[64]; };
struct Moniker { virtual void Format(); Name name; };
struct Session : Moniker { virtual void Format(); Endpoint endpoint; Address address; };
struct Elem { char d[0xa0]; };
struct Flag { unsigned char b; };
Elem* _Copy_opt(Elem* first, Elem* last, Elem* dest, Flag, Flag, Flag);
struct ElemVec {
    int al; Elem* first; Elem* last; Elem* end;
    void clear() { Elem* l = last; Elem* f = first; if (f != l) { Flag f1, f2, f3; f1.b = 0; last = _Copy_opt(l, l, f, f1, f2, f3); } }
};
struct Stats { void Reset(); char pad[0x180]; };
struct ConnBase { void Create(void* a1, void* a2, void* a3, void* a4, int trunk, Session s); virtual void f0(); char pad[0xf88 - 4]; };
struct GameConn : ConnBase {
    ElemVec v0; char pad2[0xfb8 - 0xf98]; Stats st;
    
    void Create(void* a1, void* a2, void* a3, void* a4, int trunk, Session s);
};
void GameConn::Create(void* a1, void* a2, void* a3, void* a4, int trunk, Session s) {
    ConnBase::Create(a1, a2, a3, a4, trunk, s);
    st.Reset();
    v0.clear();
}
