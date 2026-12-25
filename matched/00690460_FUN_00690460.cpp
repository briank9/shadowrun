// STATUS: MATCH
// NAME: PCNetwork::PartyRequestKickMessage::PartyRequestKickMessage
// DOES: [Network] Creates an empty message that asks to remove a player from the party.
// FLAGS: /O2 /Gy
extern int g_obj;
struct __declspec(novtable) B { virtual void f(); int a4, a8, ac; __forceinline B(int x, int y) : a4(x), a8(y), ac(0) {} };
struct Obj : B { Obj(int x, int y); virtual void f(); void* p10; char c14; char pad[0x3f]; unsigned d54; };
// FUNCTION: 00690460
Obj::Obj(int x, int y) : B(x, y) { d54 = 0x80000000; c14 = 0; p10 = &g_obj; }
