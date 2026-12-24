// STATUS: MATCH
// DOES: [Network] Starts an own match on this machine as the server with the standard settings.
// NAME: sr::srApplication::HostSessionDefault
#pragma pack(push, 2)
struct Addr10 { char b; char pad[9]; Addr10() { b = 1; } };
struct Addr18 { char b; char pad[17]; Addr18() { b = 1; } };
#pragma pack(pop)

struct Name { char c[0x40]; Name() { c[0] = 0; } };
struct NameBase {
  virtual void f0();
  Name name;
};
struct KeyPair : NameBase {
  virtual void f0();
  Addr10 a;
  Addr18 b;
};

namespace Netlib {
struct Moniker {
  void Init(void* p, const int& x, const int& y, int z, KeyPair kp);   // 0x788c90
  void Init1(void* p);
};
}

// FUNCTION: 00789040
void Netlib::Moniker::Init1(void* p) {
  int x = 1; KeyPair kp; int y = 0;
  Init(p, x, y, 0, kp);
}
