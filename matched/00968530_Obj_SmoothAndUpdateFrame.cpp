// STATUS: MATCH
// DOES: [Animation] Last animation step of a frame: moves the smoothed values on and updates the model.
// NAME: sr::Biped::FinishAnimationFrame
struct Entry {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18();
  virtual bool Slot4C();
};
struct HandleEntry { Entry* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Handle {
  unsigned h;
  Entry* Resolve() {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Entry* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
  }
};

struct Params { int pad0; int pad4; int a; int padc; float b; };
void __stdcall Floats8_SmoothTowardTarget(int a, float b);

struct Obj {
  char pad_0[0x804];
  bool smooth;
  char pad_805[0xe40 - 0x805];
  char sub[0xf90 - 0xe40];
  Handle handle;
  void Handle_CallVtable58Then60(void* p);
  void SmoothAndUpdateFrame(Params* p);
};

// FUNCTION: 00968530
void Obj::SmoothAndUpdateFrame(Params* p) {
  if (smooth) Floats8_SmoothTowardTarget(p->a, p->b);
  Entry* e = handle.Resolve();
  if (!e || !e->Slot4C()) Handle_CallVtable58Then60(sub);
}
