// STATUS: MATCH
// NAME: PCNetwork::VoteCastMessage::Serialize
// DOES: [Network] Reads or writes the vote of a player: the common part, the number at offset 0x18 and the vote at offset 0x10 in 2 bits.
struct T { int d; };
struct Stream { int x; int mode; void Read(T* v); void Write(T* v); void Read(T* v, int n); void Write(T* v, int n); };
inline void Ser(Stream* s, T* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }
inline void Ser(Stream* s, T* v, int n) { if (s->mode == 2) s->Read(v, n); else s->Write(v, n); }
struct Base { void Serialize(Stream* s); };
struct X : Base { char p0[0x10]; T m10; char p1[0x4]; T m18; void Serialize(Stream* s); };
// FUNCTION: 00682480
void X::Serialize(Stream* s) { Base::Serialize(s); Ser(s, &m18); Ser(s, &m10, 2); }
