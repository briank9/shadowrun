// STATUS: MATCH
// DOES: [Network] Tells whether this machine decides for a character: for humans the machine of the player, for bots the server.
// NAME: sr::Biped::IsControlledHere
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Ent {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12();
  virtual bool IsB();   // 0x4c
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual bool IsA();   // 0x80
};

struct Globals { char pad_0[0x10d]; char flag_10d; };
extern Globals* g_DAT_01279074;

struct Obj {
  char pad_0[0xf90];
  unsigned h_f90;
  bool IsActiveOrGlobalFlag();
};

// FUNCTION: 007afa30
bool Obj::IsActiveOrGlobalFlag() {
  Ent* e = (Ent*)ResolveH(&g_HandleTable[h_f90 & 0xffff], h_f90);
  if (e && e->IsA()) {
    if (e->IsB()) return true;
  } else if (g_DAT_01279074->flag_10d) {
    return true;
  }
  return false;
}
