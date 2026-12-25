// STATUS: MATCH
// DOES: [Network] Transfers three 64-bit values through a stream: reads them in mode 2, writes them in all other modes.
// FLAGS: /O2 /Gy /EHsc
struct T { int a, b; };
struct Stream { int x; int mode; void Read(T* v); void Write(T* v); };
inline void Ser(Stream* s, T* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }
struct X { T m0, m8, m10; void Serialize(Stream* s); };

// FUNCTION: 006a2e30
void X::Serialize(Stream* s) {
    Ser(s, &m0);
    Ser(s, &m8);
    Ser(s, &m10);
}
