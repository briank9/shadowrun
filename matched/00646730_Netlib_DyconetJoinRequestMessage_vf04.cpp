// STATUS: MATCH
// DOES: [Network] Reads or writes a request to join a session.
// NAME: Netlib::DyconetJoinRequestMessage::Serialize
// Netlib::DyconetJoinRequestMessage::vf04: serializer (mode 2 = read), sister of 0063f0a0.
struct Field68 { int x; };
struct IdBase { char pad[0x48]; };
struct IdPart { unsigned lo, hi; };
struct ConnectionId : IdBase, IdPart {};
struct UserId { char pad[0x50]; };
struct F118 { int x; };
struct F11c { int x[2]; };
struct PortAddress { char pad[0xb8]; };
struct Bits { int x; };
struct ConnId2 { char pad[0x50]; };

struct Stream {
  int pad0;
  int mode;
  void Read(Field68* p);
  void Write(Field68* p);
  void Serialize(UserId* p);
  void Read(IdPart* p);
  void Write(IdPart* p);
  void Read(F118* p);
  void Write(F118* p);
  void Read(F11c* p);
  void Write(F11c* p);
  void Read(PortAddress* p);
  void Write(PortAddress* p);
  void Read(Bits* p, int n);
  void Write(Bits* p, int n);
  void Serialize(ConnId2* p);
};

template <class T> inline void Serialize(Stream* s, T* p) {
  if (s->mode == 2) s->Read(p); else s->Write(p);
}

template <class T> inline void Serialize(Stream* s, T* p, int n) {
  if (s->mode == 2) s->Read(p, n); else s->Write(p, n);
}

struct MessengerMessage {
  char pad_0[0x68];
  Field68 f68;
  char pad_6c[0x78 - 0x6c];
  void vf04(Stream* s);
};

struct DyconetJoinRequestMessage : MessengerMessage {
  UserId user;        // 0x78
  ConnectionId id;    // 0xc8
  F118 f118;
  F11c f11c;
  PortAddress port;   // 0x124
  Bits bits;          // 0x1dc
  ConnId2 id2;        // 0x1e0
  void vf04(Stream* s);
};

// FUNCTION: 00646730
void DyconetJoinRequestMessage::vf04(Stream* s) {
  MessengerMessage::vf04(s);
  Serialize(s, &f68);
  s->Serialize(&user);
  Serialize(s, &id);
  Serialize(s, &f118);
  Serialize(s, &f11c);
  Serialize(s, &port);
  Serialize(s, &bits, 4);
  s->Serialize(&id2);
}
