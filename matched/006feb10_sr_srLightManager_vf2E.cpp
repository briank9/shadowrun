// STATUS: MATCH
// DOES: [Lights] Enters a light into the table of the map sectors that it reaches, for each light map page with a shadow mask of it.
// NAME: sr::srLightManager::EnterLightIntoPages
// sr::srLightManager::vf2E: __thiscall, one arg (ret 4). Resolves the handle at +0xd0 through the handle table;
// if valid, walks its 0..count-1 indices, and for each indexed value found in the argument copies it into the scene.
struct Indexed { int pad_0; int value; };
struct Source {
  Indexed* GetIndexedValue(int index, int flags);   // 0x548100
};
struct Scene {
  char pad_0[0x10];
  int count;
  void CopyFlaggedNodeValue(Source* src, int index, int value, int flag);   // 0x7a3f60
};
struct HandleEntry { Scene* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                 // 0x011e8cf0

__forceinline Scene* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Scene* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct srLightManager {
  char pad_4[0xcc];
  unsigned hScene;
  virtual void vf2E(Source* src);
};

// FUNCTION: 006feb10
void srLightManager::vf2E(Source* src) {
  Scene* s = Resolve(&g_HandleTable[hScene & 0xffff], hScene);
  if (s != 0) {
    int n = s->count;
    for (int i = 0; i < n; i++) {
      Indexed* v = src->GetIndexedValue(i, -1);
      if (v != 0) s->CopyFlaggedNodeValue(src, i, v->value, 1);
    }
  }
}
}
