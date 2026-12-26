// STATUS: MATCH
// DOES: [Game modes] Saves a game type: rules, maps and teams.
// NAME: Adept::GameType::Save
// Adept::GameType::vf02 (Save): base save, then (current version only) header fields, two handle arrays
// (each resolved through the handle table and saved), sub-objects and a pointer.
struct Rec {
  char pad_0[0xc];
  int count;                                           // +0x0c
};

struct Stream {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void Read(void* dst, unsigned n);            // slot 6 (+0x18)
  virtual void Write(const void* src, unsigned n);     // slot 7 (+0x1c)
};

struct Obj {
  void Save_0046e150(Stream* s, Rec* r);                        // 0x46e150
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct U32 { int v; };
struct PairArray { int d[2]; };
struct PtrRef { int d; };
void Stream_WriteU32(Stream* s, U32* p);               // 0x4eaa50
void Stream_WritePairArray(Stream* s, PairArray* p);   // 0x4e7530
void Archive_WritePtr(Stream* s, PtrRef* p);           // 0x4e9260

struct GameTypeBase {
  virtual void vf00();
  virtual void vf01(Stream* s, int key, Rec* r);
  virtual void vf02(Stream* s, Rec* r);
  void SaveBase(Stream* s, Rec* r);                    // 0x4eec70
};

namespace Adept {
struct GameType : GameTypeBase {
  char pad_4[0x18];
  PairArray pairs;                                     // +0x1c
  unsigned* hA;                                        // +0x24
  int nA;                                              // +0x28
  char b2c; char pad_2d[3];                            // +0x2c
  int f30;                                             // +0x30
  char b34; char pad_35[3];                            // +0x34
  int f38;                                             // +0x38
  U32 f3c;                                             // +0x3c
  PtrRef f40;                                          // +0x40
  unsigned* hB;                                        // +0x44
  int nB;                                              // +0x48
  char pad_4c[0x14];
  int f60;                                             // +0x60
  Obj* f64;                                            // +0x64
  virtual void vf02(Stream* s, Rec* r);
};

// FUNCTION: 004e84d0
void GameType::vf02(Stream* s, Rec* r) {
  SaveBase(s, r);
  if (r->count > 0) return;
  s->Write(&b2c, 1);
  s->Write(&f30, 4);
  s->Write(&b34, 1);
  s->Write(&f38, 4);
  int n = nB;
  s->Write(&n, 4);
  for (int i = 0; i < n; i++) {
    unsigned* ph = &hB[i];
    Resolve(&g_HandleTable[*ph & 0xffff], *ph)->Save_0046e150(s, r);
  }
  Stream_WriteU32(s, &f3c);
  Stream_WritePairArray(s, &pairs);
  n = nA;
  s->Write(&n, 4);
  for (int i = 0; i < n; i++) {
    unsigned* ph = &hA[i];
    Resolve(&g_HandleTable[*ph & 0xffff], *ph)->Save_0046e150(s, r);
  }
  s->Write(&f60, 4);
  f64->Save_0046e150(s, r);
  Archive_WritePtr(s, &f40);
}
}
