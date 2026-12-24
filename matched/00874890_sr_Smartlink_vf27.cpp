// STATUS: MATCH
// DOES: [Tech] Plays the end effect of the smartlink.
// NAME: sr::Smartlink::PlayEndEffect
// sr::Smartlink::vf27
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Entry {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18();
  virtual bool Slot4C();
};

struct Table {
  unsigned h;
  Obj* Resolve() {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
  }
  Entry* Table_GetEntryIfValidB();
};

struct Player {
  char pad_0[0xf90];
  Table table;
  void FUN_0093f770();
};

void Wrap_ForwardIfEnabled(int);

struct Flags { void Class_ResetStateFlags(int); };

struct Reflexes {
  void vf27(Player* p);
};

struct Smartlink : Reflexes {
  char pad_0[0x4c];
  int hdl_4c;
  char pad_50[4];
  Flags flags;   // +0x54
  void Obj_ClearHandleState(int);
  void vf27(Player* p);
};

// FUNCTION: 00874890
void Smartlink::vf27(Player* p) {
  Reflexes::vf27(p);
  flags.Class_ResetStateFlags(1);
  hdl_4c = 0;
  Obj_ClearHandleState(0);
  if (p->table.Resolve() && p->table.Table_GetEntryIfValidB()->Slot4C()) {
    p->FUN_0093f770();
    Wrap_ForwardIfEnabled(0);
  }
}
