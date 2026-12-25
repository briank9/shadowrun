// STATUS: MATCH
// NAME: Netlib::DyconetTimeSyncResponseMessage::Serialize
// DOES: [Network] Reads or writes the answer with the shared time: the common part and three times at offsets 0x68, 0x78 and 0x80.
struct T1 { int a, b, c, d; };
struct T2 { int a, b; };
struct Stream { int x; int mode; void Read(T1* v); void Write(T1* v); void Read(T2* v); void Write(T2* v); };
template<class T> inline void Ser(Stream* s, T* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }
struct Base { void Serialize(Stream* s); };
struct X : Base { char pad[0x68]; T1 a; T2 b; T2 c; void Serialize(Stream* s); };
// FUNCTION: 0063fb50
void X::Serialize(Stream* s) { Base::Serialize(s); Ser(s, &a); Ser(s, &b); Ser(s, &c); }
