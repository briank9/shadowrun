// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Destructor of a multi-line edit field: frees the undo and redo lists, texts, brushes, runs and line starts.
// NAME: XuiMultilineEdit_dtor
void __stdcall SafeFree_Object(void* p);
void __stdcall Ref_AddIfNonNull(void* p);

struct Bufs { int f[8]; void Release(); };
struct Pair { int a, b; void FreeAndClear(); };
struct Pair2 { int a, b; void FreeAndClear(); };
struct NList { int a; void FreeAllNodes(); };

struct Obj {
  int vt;
  Bufs bufs;          // 0x4
  char pad_24[0x74 - 0x24];
  void* p74;
  void* p78;
  NList list;         // 0x7c
  void* p80;
  char pad_84[0xa8 - 0x84];
  void* pa8;
  int pad_ac;
  void* pb0;
  char pad_b4[0xc0 - 0xb4];
  Bufs* pc0;
  char pad_c4[0xd0 - 0xc4];
  Pair2 d0;
  char pad_d8[4];
  Pair dc;
  char pad_e4[4];
  void* pe8;
  void* pec;
  char pad_f0[0x108 - 0xf0];
  void* p108;
  void ReleaseAll();
  void DestroyAllNodes();
  void Destroy();
};

// FUNCTION: 00b9d98a
void Obj::Destroy()
{
  ReleaseAll();
  DestroyAllNodes();
  SafeFree_Object(p78);
  SafeFree_Object(p74);
  SafeFree_Object(pb0);
  SafeFree_Object(pa8);
  if (p80) Ref_AddIfNonNull(p80);
  Bufs* b = pc0;
  if (b) { b->Release(); SafeFree_Object(b); }
  if (pe8) Ref_AddIfNonNull(pe8);
  if (pec) Ref_AddIfNonNull(pec);
  SafeFree_Object(p108);
  dc.FreeAndClear();
  d0.FreeAndClear();
  list.FreeAllNodes();
  bufs.Release();
}
