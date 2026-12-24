// STATUS: MATCH
// DOES: [Network] Reads or writes the answer to a request to leave a session.
// NAME: Netlib::DyconetLeaveResponseMessage::Serialize
// Netlib::DyconetLeaveRequestMessage::vf04: serializes the message (base first, then three fields) through the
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

struct DyconetLeaveRequestMessage : MessengerMessage {
  ConnectionId id;
  PortAddress port;
  void vf04(Stream* s);
};

// FUNCTION: 0063f9f0
void DyconetLeaveRequestMessage::vf04(Stream* s) {
  MessengerMessage::vf04(s);
  Serialize(s, &f68);
  Serialize(s, &id);
  Serialize(s, &port);
}
