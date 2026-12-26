// STATUS: MATCH
// NAME: Netlib::TransferAuthorityRequestMessage::Serialize
// DOES: [Network] Reads or writes the request for the control over shared data: the common part and the two values at offsets 0x10 and 0x14.
struct T { int d; };
struct Stream { int x; int mode; void Read(bool* v); void Write(bool* v); void Read(unsigned int* v); void Write(unsigned int* v); void Read(T* v, int n); void Write(T* v, int n); };
inline void Ser(Stream* s, bool* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }
inline void Ser(Stream* s, unsigned int* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }
inline void Ser(Stream* s, T* v, int n) { if (s->mode == 2) s->Read(v, n); else s->Write(v, n); }
struct Base { void Serialize(Stream* s); };
struct X : Base { char p0[0x10]; bool m10; unsigned int m14; void Serialize(Stream* s); };
// FUNCTION: 0063fe60
void X::Serialize(Stream* s) { Base::Serialize(s); Ser(s, &m10); Ser(s, &m14); }
