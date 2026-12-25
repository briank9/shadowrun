// STATUS: MATCH
// NAME: PCNetwork::PartyInformKickMessage::PartyInformKickMessage_Fill
// DOES: [Network] Creates a message that tells a player why they were removed from the party, with a text of 32 wide characters.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern void* g_193f778;
struct D { unsigned d[16]; };
struct __declspec(novtable) Base { virtual void Vf(); void* g; Base() : g(g_193f778) {} };
struct __declspec(novtable) Mid : Base { int a; int b; Mid(int x) : a(x), b(0) {} };
struct Ctor30 : Mid { D data; Ctor30(int x, const D& s); virtual void Vf(); };
void Ctor30::Vf() {}
// FUNCTION: 0068da30
Ctor30::Ctor30(int x, const D& s) : Mid(x), data(s) {
}
