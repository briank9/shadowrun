// STATUS: MATCH
// DOES: [Network] Reads or writes the news about a party.
// NAME: PCNetwork::PartyStatusResponseMessage::Serialize
struct F68 { int x; };
struct F6c { int x; };
struct F86 { char x; };
struct Stream {
  int pad0;
  int mode;
  void Read(F86* p);
  void Write(F86* p);
  void Read(bool* p);
  void Write(bool* p);
  void Read(F6c* p);
  void Write(F6c* p);
  void Read(F68* p);
  void Write(F68* p);
  void Read(unsigned __int64* p);
  void Write(unsigned __int64* p);
};

template <class T> inline void Serialize(Stream* s, T* p) {
  if (s->mode == 2) s->Read(p); else s->Write(p);
}

struct MessengerMessage {
  char pad_0[0x68];
  void vf04(Stream* s);
};

struct PartyStatusResponseMessage : MessengerMessage {
  F68 f68;
  F6c f6c;
  char pad_70[8];
  unsigned __int64 u78;
  bool b80, b81, b82, b83, b84, b85;
  F86 f86;
  void vf04(Stream* s);
};

// FUNCTION: 0068fcd0
void PartyStatusResponseMessage::vf04(Stream* s) {
  MessengerMessage::vf04(s);
  Serialize(s, &f86);
  Serialize(s, &b85);
  Serialize(s, &b85);
  Serialize(s, &f6c);
  if (b85) {
    Serialize(s, &f68);
    Serialize(s, &u78);
    Serialize(s, &b80);
    Serialize(s, &b81);
    Serialize(s, &b82);
    Serialize(s, &b83);
    Serialize(s, &b84);
  }
}
