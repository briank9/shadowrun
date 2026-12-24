// STATUS: MATCH
// DOES: [Network] Reads or writes the answer to a request to join a session.
// NAME: Netlib::DyconetJoinResponseMessage::Serialize
namespace Netlib {
struct Field68 { int x; };
struct IdBase { char pad[0x48]; };
struct Nonce { unsigned lo, hi; };
struct ConnectionId : IdBase, Nonce {};
struct IndexBase { char pad[0x44]; };
struct IndexValue { unsigned value; };
struct ConnectionIndex : IndexBase, IndexValue {};
struct Field110 { int x; };
struct Field114 { int x[2]; };
struct PortAddress { char pad[0xb8]; };
struct Word { unsigned lo, hi; };

struct Stream {
  int pad0;
  int mode;
  void Read(Field68*);
  void Write(Field68*);
  void Read(Nonce*);
  void Write(Nonce*);
  void Read(IndexValue*);
  void Write(IndexValue*);
  void Read(Field110*);
  void Write(Field110*);
  void Read(Field114*);
  void Write(Field114*);
  void Read(PortAddress*);
  void Write(PortAddress*);
  void Read(Word*);
  void Write(Word*);
  void Read(unsigned*, int bits);
  void Write(unsigned*, int bits);
};

template <class T> inline void Serialize(Stream* s, T* p) {
  if (s->mode == 2) s->Read(p);
  else s->Write(p);
}

struct MessengerMessage {
  char pad_0[0x68];
  Field68 f68;
  char pad_6c[0xc];
  void vf04(Stream* s);
};

struct DyconetJoinResponseMessage : MessengerMessage {
  ConnectionId id;                   // 0x78
  ConnectionIndex index;             // 0xc8
  Field110 f110;
  Field114 f114;
  PortAddress port;                  // 0x11c
  char pad_1d4[4];
  ConnectionId id2;                  // 0x1d8
  ConnectionIndex index2;            // 0x228
  unsigned result;                   // 0x270
  char pad_274[4];
  Word f278;
  Word f280;
  void vf04(Stream* s);
};

// FUNCTION: 0063f720
void DyconetJoinResponseMessage::vf04(Stream* s) {
  MessengerMessage::vf04(s);
  Serialize(s, &f68);
  Serialize(s, &id);
  if (s->mode == 2) s->Read(&result, 3);
  else s->Write(&result, 3);
  if (result == 0) {
    Serialize(s, &f110);
    Serialize(s, &f114);
    Serialize(s, &port);
    Serialize(s, &f278);
    Serialize(s, &f280);
    Serialize(s, &index);
    Serialize(s, &id2);
    Serialize(s, &index2);
  }
}
}
