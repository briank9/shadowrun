// STATUS: MATCH
// DOES: [Rendering] Gives the textures of a render target to the shaders that read them.
// NAME: Elemental::RenderTargetManager::BindTextures
struct Rec;
struct HandleEntry { Rec* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Rec* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Rec* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct TableOwner {
  void SetEntryIfValidB(Rec* e, int idx);
};
void Table_SetEntryIfValid(Rec* p, int idx);

struct Elem {
  char pad_0[0x14];
  unsigned h1;
  unsigned h2;
  int slots[3];
  char pad_28[0x78];
};

struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual Rec* Get(int idx);
  int pad_4;
  Elem* data;
  void ApplySlotHandles(TableOwner* owner, int idx);
};

// FUNCTION: 0053aee0
void Obj::ApplySlotHandles(TableOwner* owner, int idx) {
  for (int i = 0; i < 3; i++) {
    Elem* d = data;
    int slot = d[idx].slots[i];
    if (slot >= 0) {
      Rec* r = 0;
      switch (i) {
        case 0: r = Get(idx); break;
        case 1: { unsigned* ph = &d[idx].h1; r = Resolve(&g_HandleTable[*ph & 0xffff], *ph); break; }
        case 2: { unsigned* ph = &d[idx].h2; r = Resolve(&g_HandleTable[*ph & 0xffff], *ph); break; }
      }
      if (owner) owner->SetEntryIfValidB(r, slot);
      Table_SetEntryIfValid(r, slot);
    }
  }
}
