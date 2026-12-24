// STATUS: MATCH
// DOES: [Map] Switches all cells of a grid on or off.
// NAME: Adept::CellBlock::SetState
struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36();
  virtual void vf25(int a);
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

struct SectorMap {
  void vf25(int a);
};

namespace Adept {
struct CellBlock : SectorMap {
  char pad_0[0x120];
  unsigned* handles;
  int handle_count;
  void vf25(int a);
};

// FUNCTION: 00527380
void CellBlock::vf25(int a) {
  for (int i = 0; i < handle_count; i++)
    Resolve(handles[i])->vf25(a);
  SectorMap::vf25(a);
}
}
