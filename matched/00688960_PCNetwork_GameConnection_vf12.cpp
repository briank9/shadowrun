// STATUS: MATCH
// DOES: [Network] Adds a player of another machine to the own copy of the LIVE session.
// NAME: PCNetwork::GameConnection::OnUserAdded
struct Base { char pad_0[0x44]; int id; };
namespace Netlib {
struct DyconetConnection {
  char pad_0[0xdb8];
  Base b;
  void vf12(char* m);
};
}
struct Mirror { char flag; void AddPlayer(char* p); };
inline int* IdOf(Base* p) { return p ? &p->id : 0; }
namespace PCNetwork {
struct GameConnection : Netlib::DyconetConnection {
  char pad_e00[0x1158 - sizeof(Netlib::DyconetConnection)];
  Mirror mir;
  void vf12(char* m);
};
// FUNCTION: 00688960
void GameConnection::vf12(char* m) {
  Netlib::DyconetConnection::vf12(m);
  int* p = IdOf(&b);
  if (*(int*)(m + 0xec) != *p && mir.flag != 0)
    mir.AddPlayer(m + 0x58);
}
}