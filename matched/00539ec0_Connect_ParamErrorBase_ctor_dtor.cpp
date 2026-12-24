// STATUS: MATCH
// DOES: [Rendering] Returns the standard texture that is used when a drawn thing names none, loading it the first time.
// NAME: Elemental::ElementalConfig::GetDefaultTexture
extern "C" void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();
extern int g_heap;
inline void __cdecl operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct StrBuf { char* s; ~StrBuf(); };

struct Loader {
  StrBuf* arr;
  char buf[0x6610];
  Loader();
  virtual ~Loader() { delete[] arr; }
};

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void Load(int a);   // +0x40
  char pad_4[0x40 - 4];
  int a40;                    // +0x40
  int a44;                    // +0x44
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd {
  unsigned h;
  void Assign(Obj* o);
};

Obj* __cdecl Resource_LoadAndPublish(unsigned __int64* id, Loader* ld);

struct Self {
  char pad_0[0x40];
  unsigned __int64 res;    // +0x40
  char pad_48[0x6c - 0x48];
  Hnd hnd;                 // +0x6c
  Obj* Get();
};

// FUNCTION: 00539ec0
Obj* Self::Get()
{
  Hnd* ph = &hnd;
  Obj* o = Resolve(&g_HandleTable[ph->h & 0xffff], ph->h);
  if (!o && res != 0) {
    Loader ld;
    o = Resource_LoadAndPublish(&res, &ld);
    ph->Assign(o);
  }
  if (o) {
    if (o->a44 == 0) o->Load(0);
    if (o->a40 != 0 || o->a44 != 0) return o;
  }
  return 0;
}
