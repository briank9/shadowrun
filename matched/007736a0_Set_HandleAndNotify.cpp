// STATUS: MATCH
// DOES: [AI] Sets the character the AI follows or obeys and refreshes its behaviour.
// NAME: AI_SetMaster
struct Obj {
  int dummy;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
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

struct Target {
  int vt;
  unsigned handle;   // +4
};

struct Child {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void Refresh();                                       // +0x10
  virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35();
  virtual void Update();                                        // +0xd8
};

struct Self {
  char pad_0[0xec];
  Child* child;      // +0xec
  char pad_f0[0x4a4 - 0xf0];
  unsigned h;        // +0x4a4
  void SetHandle(Target* t);
};

// FUNCTION: 007736a0
void Self::SetHandle(Target* t)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (t != 0)
    h = t->handle;
  else
    h = 0;
  if (o != 0 && t != 0) {
    child->Refresh();
    child->Update();
  }
}
