// STATUS: MATCH
// DOES: [HUD] Tells the HUD which player it belongs to.
// NAME: sr::HUDWindow::SetPlayer
struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20();
  virtual int Get54();
};
struct Src { int pad_0; unsigned h; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Handle {
  unsigned h;
  Obj* Lookup();                                 // 0x6f7fd0
  void Set(Src* s);
  bool IsValid() {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    Obj* r = 0;
    if (a == b) r = e.obj;
    return r != 0;
  }
};



inline void Handle::Set(Src* s) { if (s) h = s->h; else h = 0; }

struct Class {
  char pad_0[0x460];
  Handle h460;
  int pad_464;
  int field_468;
  void SetHandleSlotValue(Src* s);
};

// FUNCTION: 0078ce00
void Class::SetHandleSlotValue(Src* s) {
  Handle* p = &h460;
  p->Set(s);
  field_468 = p->IsValid() ? p->Lookup()->Get54() : 0;
}
