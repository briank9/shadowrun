// STATUS: MATCH
// DOES: [Network] Fills in the answer to a player who may join a session: his numbers, the host and the clock times.
// NAME: Netlib::DyconetJoinResponseMessage::SetAccepted
// NetPlayer_InitFields: copies an address, ids (null-checked base casts of the user objects) and handles into
// the player, clears the flag bytes.
struct Addr10 { short s[5]; };
struct Id4 { int v; };
struct Id8 { int a, b; };
struct UserPad { int d[17]; };
struct User : UserPad, Id4, Id8 {};   // Id4 at +0x44, Id8 at +0x48

struct M114 { int d[2]; void Set(void* p); };   // 0x65ec70
struct M11c { int d[2]; void Set(void* p); };   // 0x454d40

struct NetPlayer {
  char pad_0[0x68];
  Addr10 addr;          // +0x68
  char pad_72[0x7c - 0x72];
  bool b7c;             // +0x7c
  char pad_7d[0xc0 - 0x7d];
  Id8 id0;              // +0xc0
  char pad_c8[0xcc - 0xc8];
  bool bcc;             // +0xcc
  char pad_cd[0x10c - 0xcd];
  Id4 id10c;            // +0x10c
  Id4 id110;            // +0x110
  M114 m114;            // +0x114
  M11c m11c;            // +0x11c
  char pad_124[0x1dc - 0x124];
  bool b1dc;            // +0x1dc
  char pad_1dd[0x220 - 0x1dd];
  Id8 id220;            // +0x220
  char pad_228[0x22c - 0x228];
  volatile bool b22c;   // +0x22c
  char pad_22d[0x26c - 0x22d];
  Id4 id26c;            // +0x26c
  int f270;             // +0x270
  int pad_274;
  Id8 id278;            // +0x278
  Id8 id280;            // +0x280
  void InitFields(const Addr10& a, User* u, User* u2, const Id4& i110, void* p114, void* p11c,
                  User* u3, User* u4, const Id8& i278, const Id8& i280);
};

// FUNCTION: 00646870
void NetPlayer::InitFields(const Addr10& a, User* u, User* u2, const Id4& i110, void* p114, void* p11c,
                           User* u3, User* u4, const Id8& i278, const Id8& i280) {
  addr = a;
  Id8* p = u;
  id0 = *p;
  b7c = false;
  f270 = 0;
  id110 = i110;
  m114.Set(p114);
  m11c.Set(p11c);
  id278 = i278;
  id280 = i280;
  Id4* q = u2;
  id10c = *q;
  bcc = false;
  Id8* p3 = u3;
  id220 = *p3;
  b1dc = false;
  Id4* q4 = u4;
  id26c = *q4;
  b22c = false;
}
