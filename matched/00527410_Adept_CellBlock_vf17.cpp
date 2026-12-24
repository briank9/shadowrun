// STATUS: MATCH
// DOES: [Map] Passes a change of marks on to all cells of a grid.
// NAME: Adept::CellBlock::ChangeMarks
struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22();
  virtual void vf17(unsigned flags);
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

struct Hell {
  void vf17(unsigned flags);
};

namespace Adept {
struct CellBlock : Hell {
  char pad_0[0x120];
  unsigned* handles;
  int handle_count;
  void vf17(unsigned flags);
};

// FUNCTION: 00527410
void CellBlock::vf17(unsigned flags) {
  Hell::vf17(flags);
  if (flags & 4) {
    for (int i = 0; i < handle_count; i++)
      Resolve(handles[i])->vf17(flags);
  }
}
}
