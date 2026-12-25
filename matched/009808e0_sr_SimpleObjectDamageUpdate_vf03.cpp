// STATUS: MATCH
// DOES: [Network] Collects the two damage marks of a simple object and packs them if something has changed since the last time.
#include <string.h>
#pragma intrinsic(memset)
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Owner {
  char pad[0x18];
  unsigned handle;
  bool IsBelowThreshold(Obj* o);                     // 0x8dc7e0
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e();
  virtual bool Check(Obj* o);                        // +0xbc
};

struct Bitstream {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void Begin(int a);                         // +0xc
  virtual void End();                                // +0x10
  virtual void Finish();                             // +0x14
  int mode;                                          // +4
  int pad8[3];
  int position;                                      // +0x14
  void SetFlagOne4();                                // 0x65d1c0
  void SetPosition(int p);                           // 0x65dfc0
  void ReadBool(char* v);                            // 0x65cca0
  void WriteBool(char* v);                           // 0x65cc60
};
inline void Ser(Bitstream* s, char* v) { if (s->mode == 2) s->ReadBool(v); else s->WriteBool(v); }

namespace sr {
struct SimpleObjectDamageUpdate {
  char pad0[0x70];
  int q[8];
  char pad90[0x198 - 0x90];
  Bitstream bs;
  char pad1b0[0x1d4 - 0x1b0];
  int savedPos;
  char pad1d8[0x272 - 0x1d8];
  char sent;
  char pad273[5];
  char a;
  char b;
  char skip;
  Owner* GetOwner();                                 // 0x97dd10
  void vf03(int);
};

// FUNCTION: 009808e0
void SimpleObjectDamageUpdate::vf03(int) {
  Owner* o = GetOwner();
  Obj* r = Resolve(&g_HandleTable[o->handle & 0xffff], o->handle);
  char v1 = o->IsBelowThreshold(r);
  char v2 = o->Check(r);
  char* p = &a;
  if (v1 != p[0] || v2 != p[1] || !sent) {
    p[0] = v1;
    p[1] = v2;
    bs.SetFlagOne4();
    bs.Begin(0);
    bs.SetPosition(0);
    Ser(&bs, p);
    if (!skip) Ser(&bs, &b);
    savedPos = bs.position;
    sent = 1;
    bs.End();
    bs.Finish();
    memset(q, 0, sizeof(q));
  }
}
}
