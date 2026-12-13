// STATUS: MATCH
struct Field68 { int x; };
struct IdBase { char pad[0x48]; };
struct IdPart { unsigned lo, hi; };
struct ConnectionId : IdBase, IdPart {};
struct AddrBase { char pad[0x44]; };
struct AddrPart { int a; };
struct NetAddress : AddrBase, AddrPart {};
struct F110 { int x; };
struct F114 { int x, y; };
struct F11c { int x; };
struct F278 { int x, y; };

struct Stream {
  int pad0;
  int mode;
  void Read(Field68* p);
  void Write(Field68* p);
  void Read(IdPart* p);
  void Write(IdPart* p);
  void Read(unsigned* p, int bits);
  void Write(unsigned* p, int bits);
  void Read(F110* p);
  void Write(F110* p);
  void Read(F114* p);
  void Write(F114* p);
  void Read(F11c* p);
  void Write(F11c* p);
  void Read(F278* p);
  void Write(F278* p);
  void Read(AddrPart* p);
  void Write(AddrPart* p);
};

template <class T> inline void Serialize(Stream* s, T* p) {
  if (s->mode == 2) s->Read(p); else s->Write(p);
}
template <class T> inline void Serialize(Stream* s, T* p, int n) {
  if (s->mode == 2) s->Read(p, n); else s->Write(p, n);
}

namespace Netlib {
struct MessengerMessage {
  char pad_0[0x68];
  Field68 f68;
  char pad_6c[0x78 - 0x6c];
  void vf04(Stream* s);
};

struct DyconetJoinResponseMessage : MessengerMessage {
  ConnectionId id;          // +0x78
  NetAddress addr;          // +0xc8
  F110 f110;                // +0x110
  F114 f114;                // +0x114
  F11c f11c;                // +0x11c
  char pad_120[0x1d8 - 0x120];
  ConnectionId id2;         // +0x1d8
  NetAddress addr2;         // +0x228
  unsigned result;          // +0x270
  int pad_274b;
  F278 f278;                // +0x278
  F278 f280;                // +0x280
  void vf04(Stream* s);
};

// FUNCTION: 0063f720
void DyconetJoinResponseMessage::vf04(Stream* s) {
  MessengerMessage::vf04(s);
  Serialize(s, &f68);
  Serialize(s, &id);
  Serialize(s, &result, 3);
  if (result != 0) return;
  Serialize(s, &f110);
  Serialize(s, &f114);
  Serialize(s, &f11c);
  Serialize(s, &f278);
  Serialize(s, &f280);
  Serialize(s, &addr);
  Serialize(s, &id2);
  Serialize(s, &addr2);
}
}
static char chk1[sizeof(Netlib::DyconetJoinResponseMessage) == 0x288 ? 1 : -1];
