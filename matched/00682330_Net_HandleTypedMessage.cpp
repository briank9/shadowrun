// STATUS: MATCH
// NAME: PCNetwork::RequestVoteMessage::Serialize
// DOES: [Network] Reads or writes the request for a vote: the common part, two users at offsets 0x10 and 0x60 and the value at 0xb0.
struct T1 { int d[20]; };
struct T2 { int a; };
struct Stream { int x; int mode; void Read(T1* v); void Write(T1* v); void Read(T2* v); void Write(T2* v); };
template<class T> inline void Ser(Stream* s, T* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }
struct Base { void Serialize(Stream* s); };
struct X : Base { char pad[0x10]; T1 a; T1 b; T2 c; void Serialize(Stream* s); };
// FUNCTION: 00682330
void X::Serialize(Stream* s) { Base::Serialize(s); Ser(s, &a); Ser(s, &b); Ser(s, &c); }
