// STATUS: MATCH
// DOES: [Tech] Hides the screen effect of a tech.
// NAME: sr::Tech::HideScreenEffect
// sr::Reflexes::vf2F
struct Pool;
struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13();
  virtual void Slot38(int a);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Entry {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual bool Slot80();
  void Wrap_PoolReleaseNodeByKey(Obj* o);
};
struct Table { int f0; Entry* Table_GetEntryIfValidB(); };
struct Owner { char pad_0[0xf90]; Table table; Table& GetTable() { return table; } };
struct Ref { Owner* HandleTable_ResolvePtr(); };

struct Reflexes {
  char pad_0[0x28];
  Ref ref;
  char pad_2c[0x44 - 0x2c];
  unsigned hdl;
  void vf2F();
};

// FUNCTION: 00880870
void Reflexes::vf2F() {
  Obj* o = Resolve(hdl);
  if (o) {
    o->Slot38(0);
    Entry* e = ref.HandleTable_ResolvePtr()->GetTable().Table_GetEntryIfValidB();
    if (e && e->Slot80())
      e->Wrap_PoolReleaseNodeByKey(o);
  }
}
