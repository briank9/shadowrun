// STATUS: MATCH
// DOES: [Network] Reads or writes the message that throws a player out of the session.
// NAME: Netlib::DyconetBootMessage::Serialize
// Netlib::DyconetBootMessage::vf04: serializes the message (base first, then four fields) through the
// stream; mode 2 = read, otherwise write.
struct Field68 { int x; };
struct IdBase { char pad[0x48]; };
struct IdPart { unsigned lo, hi; };
struct ConnectionId : IdBase, IdPart {};
struct TrunkAddress { int pad[0xb8 / 4]; };
struct BitField { int x; };

struct Stream {
  int pad0;
  int mode;
  void Read(Field68* p);
  void Write(Field68* p);
  void Read(IdPart* p);
  void Write(IdPart* p);
  void Read(TrunkAddress* p);
  void Write(TrunkAddress* p);
  void Read(BitField* p, int bits);
  void Write(BitField* p, int bits);
};

template <class T> inline void Serialize(Stream* s, T* p) {
  if (s->mode == 2) s->Read(p); else s->Write(p);
}

template <class T> inline void Serialize(Stream* s, T* p, int bits) {
  if (s->mode == 2) s->Read(p, bits); else s->Write(p, bits);
}

struct MessengerMessage {
  char pad_0[0x68];
  Field68 f68;
  char pad_6c[0x78 - 0x6c];
  void vf04(Stream* s);
};

struct DyconetBootMessage : MessengerMessage {
  ConnectionId id;
  TrunkAddress trunk;
  BitField reason;
  void vf04(Stream* s);
};

// FUNCTION: 0063f250
void DyconetBootMessage::vf04(Stream* s) {
  MessengerMessage::vf04(s);
  Serialize(s, &f68);
  Serialize(s, &id);
  Serialize(s, &trunk);
  Serialize(s, &reason, 3);
}
