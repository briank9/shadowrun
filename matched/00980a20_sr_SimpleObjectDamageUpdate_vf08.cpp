// STATUS: MATCH
struct Stream { int x; int mode; void Read(char* v); void Write(char* v); };
inline void Ser(Stream* s, char* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }
struct U { char pad[0x278 - 4]; char a; char b; bool skip; virtual void Sync(Stream* s, int x); };
// FUNCTION: 00980a20 ?Sync@U@@UAEXPAUStream@@H@Z
void U::Sync(Stream* s, int) { Ser(s, &a); if (!skip) Ser(s, &b); }
