// STATUS: 27.7% - handle copy written with volatile only on the accesses that need it (resolver form of matched siblings); from twin 007fc2e0)
struct M34 { float m[12]; };
struct MDst { void Copy(const M34* s); };
struct Obj {
  char pad_0[0x90];
  M34 m;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) { volatile HandleEntry* q = p;
  Obj* o = q->obj;
  unsigned t = q->tag;
  unsigned hh = h;
  __declspec(align(8)) volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Self {
  char pad_0[0x60];
  unsigned h;   // +0x60
  void FUN_0048e420();
};

// FUNCTION: 0048e420
void Self::FUN_0048e420()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  (*(MDst*)((char*)this + 0x240)).Copy(&o->m);
}
