// STATUS: MATCH
// DOES: [HUD] Notes the present time in panel 6 of the HUD of a player.
// NAME: sr::sitAware::StampPanel6
struct Timer { void InitTimestamp(); };            // 0x902950
struct Finder { Timer* FindByKey(int k); };         // 0x78e260
struct IdTable { Finder* LookupValue(); };          // 0x441f30

struct Target {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual bool IsActive();                           // 0x4c
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31();
  virtual bool IsEnabled();                          // 0x80
  char pad_4[0x690 - 4];
  IdTable field_690;
};

struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Ctl { char pad_0[0xf90]; unsigned h; };

// FUNCTION: 008ba5d0
void __stdcall Ctl_RefreshIfEnabled(Ctl* c) {
  Target* t = ResolveH(&g_HandleTable[c->h & 0xffff], c->h);
  if (t != 0 && t->IsEnabled() && t->IsActive()) {
    Finder* f = t->field_690.LookupValue();
    if (f != 0) f->FindByKey(6)->InitTimestamp();
  }
}
