// STATUS: MATCH
// DOES: [Lights] Clears the light manager at the end of a level: drops the baked lighting and removes all lights.
// NAME: sr::srLightManager::Clear
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct Lock {
  CRITICAL_SECTION_* cs;
  Lock(CRITICAL_SECTION_* c) { cs = c; EnterCriticalSection(c); }
  ~Lock() { LeaveCriticalSection(cs); }
};

struct Obj {
  int pad[3];
  long rc;
  void Destroy_0046d8c0();
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd { unsigned h; __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };
struct Sub { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
             virtual void v5(); virtual void v6(); virtual void v7(); };
extern int g_01277b08;
extern int g_01277b0c;

namespace sr {
struct srLightManager {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void vf19();
  virtual void v20(); virtual void Remove1(int x);          // 0x54
  virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
  virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void Remove2(int x);  // 0x88
  char pad_4[0x58 - 4];
  Sub* sub;                       // 0x58
  char pad_5c[0xc8 - 0x5c];
  int key0;                       // 0xc8
  int key1;                       // 0xcc
  char pad_d0[0xf8 - 0xd0];
  Hnd handle;                     // 0xf8
  char pad_fc[0x26c - 0xfc];
  CRITICAL_SECTION_ cs;           // 0x26c
  char pad_284[0x2d0 - 0x284];
  int count1;                     // 0x2d0
  int pad_2d4;
  int* arr1;                      // 0x2d8
  char pad_2dc[0x320 - 0x2dc];
  int count2;                     // 0x320
  int pad_324;
  int* arr2;                      // 0x328
  void ReleaseOwnedResources();
};

// FUNCTION: 007095f0
void srLightManager::vf19()
{
  ReleaseOwnedResources();
  key0 = g_01277b08;
  key1 = g_01277b0c;
  for (;;) {
    {
      Lock l(&cs);
      if (count1 == 0) break;
    }
    Remove1(arr1[0]);
  }
  while (count2 > 0)
    Remove2(arr2[0]);
  if (sub) sub->v7();
  sub = 0;
  Obj* o = handle.Get();
  if (o && InterlockedDecrement(&o->rc) == 0)
    o->Destroy_0046d8c0();
  handle.h = 0;
}
}
