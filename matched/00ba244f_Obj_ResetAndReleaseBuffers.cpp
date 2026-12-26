// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees a timeline track: name, properties, keys and values; parts from the shared block of a loaded file are only cleared.
// NAME: XuiTrack_Free_00ba244f
extern "C" void __stdcall SafeFree_Object(void* p);        // 0x427720
void __stdcall Release(void* p);
struct ItemAb76dff;
struct ItemBba2407;
void __stdcall Holder_FreeIfOwned(ItemAb76dff* p);               // 0xb973f3
void __stdcall Obj_ReleaseItemArray(ItemBba2407* p);             // 0xba28f1
void __stdcall Array_FreeGrid(void* p, int b, int a);      // 0xb9a63d
struct ItemAb76dff {
  static void operator delete(void* p) { Release(p); }
  static void operator delete[](void* p) { Release(p); }
  ~ItemAb76dff() { Holder_FreeIfOwned(this); }
  int a, b, c;
};
struct ItemBba2407 {
  static void operator delete(void* p) { Release(p); }
  static void operator delete[](void* p) { Release(p); }
  ~ItemBba2407() { Obj_ReleaseItemArray(this); }
  int a, b, c, d;
};
struct Ob {
  unsigned char flags;
  void* p4;
  int n8;
  ItemAb76dff* aC;
  void* p10;
  int n14;
  ItemBba2407* a18;
  void* p1c;
};

// FUNCTION: 00ba244f
void __stdcall Obj_ResetAndReleaseBuffers(Ob* o)
{
  SafeFree_Object(o->p4);
  o->p4 = 0;
  if (!(o->flags & 1)) {
    if (o->aC) delete[] o->aC;
    SafeFree_Object(o->p10);
    if (o->a18) delete[] o->a18;
  } else {
    int i;
    for (i = 0; i < o->n8; i++) Holder_FreeIfOwned(&o->aC[i]);
    for (i = 0; i < o->n14; i++) Obj_ReleaseItemArray(&o->a18[i]);
  }
  int a = o->n8;
  o->aC = 0;
  int b = o->n14;
  o->p10 = 0;
  void* c = o->p1c;
  o->a18 = 0;
  Array_FreeGrid(c, b, a);
  o->p1c = 0;
  o->n14 = 0;
}
