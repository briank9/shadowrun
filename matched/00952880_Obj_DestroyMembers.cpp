// STATUS: MATCH
// DOES: [Network] Writes the state of a match into a network packet.
// NAME: sr::GameStatus::Write
// Obj_DestroyMembers: really a stream writer: writes a record's fields, optional ones behind a "null" bit.
struct Hd {
  unsigned a; unsigned b;
  bool IsNull() const { return a == 0 && b == 0x80000000; }
};

struct Rec {
  int f0;
  int f4;
  int f8;
  int fc;
  int f10;
  int f14, f18, f1c;
  Hd h20, h28;
  int f30, f34, f38, f3c, f40, f44;
  int f48, f4c, f50;
  char b54;
  char b55, b56;
  char pad_57;
  int f58;
};

struct Stream {
  void WriteHead(Rec* p);      // 0x62eb10
  void Write32a(int* p);       // 0x65d250
  void Write8(int* p);         // 0x62fa20
  void WriteBool(char* p);     // 0x65cc60
  void Write32b(int* p);       // 0x65d870
  void Write32c(int* p);       // 0x65d920
  void WriteA(int* p);         // 0x62eb50
  void WriteB(int* p);         // 0x62eb40
  void WriteHd(Hd* p);         // 0x62ecf0
  void WriteRec(Rec* r);
};

inline void WriteOptA(Stream* s, int* p) {
  char n = *p == (int)0x80000000;
  s->WriteBool(&n);
  if (!n) s->WriteA(p);
}
inline void WriteOptB(Stream* s, int* p) {
  char n = *p == (int)0x80000000;
  s->WriteBool(&n);
  if (!n) s->WriteB(p);
}
inline void WriteOptHd(Stream* s, Hd* p) {
  char n = p->IsNull();
  s->WriteBool(&n);
  if (!n) s->WriteHd(p);
}

// FUNCTION: 00952880
void Stream::WriteRec(Rec* r) {
  WriteHead(r);
  Write32a(&r->f4);
  Write8(&r->f8);
  WriteBool(&r->b55);
  WriteBool(&r->b56);
  Write32b(&r->fc);
  Write32c(&r->f10);
  WriteOptA(this, &r->f14);
  WriteOptA(this, &r->f18);
  WriteOptA(this, &r->f1c);
  WriteOptB(this, &r->f48);
  WriteOptB(this, &r->f4c);
  WriteOptB(this, &r->f50);
  WriteOptHd(this, &r->h20);
  WriteOptHd(this, &r->h28);
  WriteOptB(this, &r->f30);
  WriteOptB(this, &r->f34);
  WriteB(&r->f38);
  WriteB(&r->f3c);
  WriteOptB(this, &r->f40);
  WriteOptB(this, &r->f44);
  WriteB(&r->f58);
}
