// STATUS: MATCH
// DOES: [Network] Reads or writes the message that asks the host to throw a player out.
// NAME: Netlib::DyconetRequestBootMessage::Serialize
// Netlib::DyconetRequestBootMessage::vf04: serializes the message (base first, then three fields) through the
// stream; mode 2 = read, otherwise write.
struct Field68 { int x; };
struct IdBase { char pad[0x48]; };
struct IdPart { unsigned lo, hi; };
struct ConnectionId : IdBase, IdPart {};
struct BitField { int x; };

struct Stream {
  int pad0;
  int mode;
  void Read(Field68* p);
  void Write(Field68* p);
  void Read(IdPart* p);
  void Write(IdPart* p);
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

struct DyconetRequestBootMessage : MessengerMessage {
  ConnectionId id;
  BitField reason;
  void vf04(Stream* s);
};

// FUNCTION: 0063f3e0
void DyconetRequestBootMessage::vf04(Stream* s) {
  MessengerMessage::vf04(s);
  Serialize(s, &f68);
  Serialize(s, &id);
  Serialize(s, &reason, 3);
}
