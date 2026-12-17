// STATUS: MATCH
struct Sub_009cb870 { char pad_0[0x90]; float arr[1]; };
struct Owner_009cb870 { char pad_0[0x80]; Sub_009cb870* s; float Get(unsigned i); };
// FUNCTION: 009cb870
float Owner_009cb870::Get(unsigned i) { return s->arr[i]; }
