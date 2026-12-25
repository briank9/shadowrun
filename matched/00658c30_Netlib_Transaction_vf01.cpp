// STATUS: MATCH
// DOES: [Network] Writes the common part of a change of shared data into a message or reads it from one: the number of its kind and its version.
struct T2 { int a; unsigned b; };
struct Stream { int x; int mode; void Read(int* v); void Write(int* v); void SerOpt(T2* v); };
template<class T> inline void Ser(Stream* s, T* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }
struct O { int a; int id; };
struct Tr { int a; O* obj; int c; T2 m; virtual void Serialize(Stream* s); };
// FUNCTION: 00658c30 ?Serialize@Tr@@UAEXPAUStream@@@Z
void Tr::Serialize(Stream* s) { int v = obj->id; Ser(s, &v); s->SerOpt(&m); }
