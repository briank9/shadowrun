// STATUS: MATCH
// NAME: PCNetwork::GameJoinResponseMessage::Serialize
// DOES: [Network] Reads or writes the answer to a request to join a match: the common part, the result in 3 bits and two more values.
struct T { int d; };
struct Stream { int x; int mode; void Read(bool* v); void Write(bool* v); void Read(unsigned int* v); void Write(unsigned int* v); void Read(T* v, int n); void Write(T* v, int n); };
inline void Ser(Stream* s, bool* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }
inline void Ser(Stream* s, unsigned int* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }
inline void Ser(Stream* s, T* v, int n) { if (s->mode == 2) s->Read(v, n); else s->Write(v, n); }
struct Base { void Serialize(Stream* s); };
struct X : Base { char p0[0x68]; T m68; bool m6c; unsigned int m70; void Serialize(Stream* s); };
// FUNCTION: 00684450
void X::Serialize(Stream* s) { Base::Serialize(s); Ser(s, &m68, 3); Ser(s, &m70); Ser(s, &m6c); }
