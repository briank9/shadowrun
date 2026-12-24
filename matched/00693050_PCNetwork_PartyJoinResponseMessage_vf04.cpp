// STATUS: MATCH
// DOES: [Network] Reads or writes the answer to a player who wants to join the party.
// NAME: PCNetwork::PartyJoinResponseMessage::Serialize
struct Field68 { int x; };
struct KeyPair { int a, b; };
struct SubsysCC { int x; };
struct Stream {
  int pad0;
  int mode;
  void Read(Field68* p, int bits);
  void Write(Field68* p, int bits);
  void Serialize(KeyPair* p);
  void Read(bool* p);
  void Write(bool* p);
  void ResetSubsystems(SubsysCC* p);
  void WriteSubsystems(SubsysCC* p);
  void Read(unsigned* p);
  void Write(unsigned* p);
};

template <class T> inline void Serialize(Stream* s, T* p) {
  if (s->mode == 2) s->Read(p); else s->Write(p);
}
template <class T> inline void Serialize(Stream* s, T* p, int bits) {
  if (s->mode == 2) s->Read(p, bits); else s->Write(p, bits);
}

inline void SerializeSub(Stream* s, SubsysCC* p) {
  if (s->mode == 2) {
    bool present;
    s->Read(&present);
    if (!present) s->ResetSubsystems(p);
  } else {
    s->WriteSubsystems(p);
  }
}

struct MessengerMessage {
  char pad_0[0x68];
  Field68 f68;
  KeyPair keys;
  char pad_74[0xcc - 0x74];
  void vf04(Stream* s);
};

struct PartyJoinResponseMessage : MessengerMessage {
  SubsysCC subsys;
  char pad_d0[0x184 - 0xd0];
  bool b184;
  bool b185;
  bool b186;
  unsigned u188;
  void vf04(Stream* s);
};

// FUNCTION: 00693050
void PartyJoinResponseMessage::vf04(Stream* s) {
  MessengerMessage::vf04(s);
  Serialize(s, &f68, 3);
  s->Serialize(&keys);
  SerializeSub(s, &subsys);
  Serialize(s, &b184);
  Serialize(s, &b185);
  Serialize(s, &b186);
  Serialize(s, &u188);
}
