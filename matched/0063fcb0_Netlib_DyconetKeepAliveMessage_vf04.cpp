// STATUS: MATCH
// DOES: [Network] Reads or writes a keep-alive message.
// NAME: Netlib::DyconetKeepAliveMessage::Serialize
// Netlib::DyconetKeepAliveMessage::vf04: serializes the message (base first, then four fields) through the
// stream; mode 2 = read, otherwise write.
struct Field68 { int x; };
struct IdBase { char pad[0x48]; };
struct IdPart { unsigned lo, hi; };
struct ConnectionId : IdBase, IdPart {};
struct PortAddress { int x; };

struct Stream {
  int pad0;
  int mode;
  void Read(Field68* p);
  void Write(Field68* p);
  void Read(IdPart* p);
  void Write(IdPart* p);
  void Read(PortAddress* p);
  void Write(PortAddress* p);
};

template <class T> inline void Serialize(Stream* s, T* p) {
  if (s->mode == 2) s->Read(p); else s->Write(p);
}

struct MessengerMessage {
  char pad_0[0x68];
  Field68 f68;
  char pad_6c[0x78 - 0x6c];
  void vf04(Stream* s);
};

struct DyconetKeepAliveMessage : MessengerMessage {
  ConnectionId id;
  PortAddress a;
  PortAddress b;
  void vf04(Stream* s);
};

// FUNCTION: 0063fcb0
void DyconetKeepAliveMessage::vf04(Stream* s) {
  MessengerMessage::vf04(s);
  Serialize(s, &f68);
  Serialize(s, &id);
  Serialize(s, &a);
  Serialize(s, &b);
}
