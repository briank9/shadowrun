// STATUS: MATCH
// NAME: PCNetwork::GameJoinReserveMessage::Serialize
// DOES: [Network] Reads or writes the message that reserves places in a match: the common part and five values from offset 0x68 to 0xc8.
struct T1 { int d; }; struct T2 { int d; }; struct T3 { int d; }; struct T4 { int d; }; struct T5 { int d; };
struct Stream { int x; int mode;
  void Read(T1* v); void Write(T1* v);
  void Read(T2* v, int n); void Write(T2* v, int n);
  void Read(T3* v); void Write(T3* v);
  void Read(T4* v); void Write(T4* v);
  void Read(T5* v); void Write(T5* v); };
template<class T> inline void Ser(Stream* s, T* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }
template<class T> inline void Ser(Stream* s, T* v, int n) { if (s->mode == 2) s->Read(v, n); else s->Write(v, n); }
struct Base { void Serialize(Stream* s); };
struct X : Base { char p0[0x68]; T1 m68; char p1[0xb8-0x6c]; T2 mb8; T3 mbc; T4 mc0; int pc4; T5 mc8; void Serialize(Stream* s); };
// FUNCTION: 00684310
void X::Serialize(Stream* s) { Base::Serialize(s); Ser(s, &m68); Ser(s, &mb8, 5); Ser(s, &mbc); Ser(s, &mc0); Ser(s, &mc8); }
