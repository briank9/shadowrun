// STATUS: MATCH
// DOES: [Lights] Returns the second baked light texture of one light map page, or nothing when the page does not exist or is not loaded yet.
// NAME: sr::srLightManager::GetMaskTexture
struct El { unsigned value; int Get(); };
struct Obj {
  char pad_0[0x10];
  int n;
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

struct Self {
  char pad_0[0xd0];
  unsigned h;   // +0xd0
  char pad_d4[0xe4 - 0xd4];
  El* arr;
  int cnt;
  int Obj_QueryHandleValue(int i);
};

// FUNCTION: 00700170
int Self::Obj_QueryHandleValue(int i)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  int r = 0;
  if (i >= 0 && i < o->n && i < cnt) r = arr[i].Get();
  return r;
}
