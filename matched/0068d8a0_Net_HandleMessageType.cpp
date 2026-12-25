// STATUS: MATCH
// DOES: [Network] Writes a message to the network data or reads it from there: first the common part, then the value at offset 0x10 (3 bits); the mode is at offset 4 of the data.
struct T { int d; };
struct Stream { int x; int mode; void Read(T* v); void Write(T* v); void Read(T* v, int n); void Write(T* v, int n); };
inline void Ser(Stream* s, T* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }
inline void Ser(Stream* s, T* v, int n) { if (s->mode == 2) s->Read(v, n); else s->Write(v, n); }
struct Base { void Serialize(Stream* s); };
struct X : Base { char p0[0x10]; T m10; void Serialize(Stream* s); };
// FUNCTION: 0068d8a0
void X::Serialize(Stream* s) { Base::Serialize(s); Ser(s, &m10, 3); }
