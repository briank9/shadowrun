// STATUS: 85.3% volatile local copy + Eq64(u64,u64) inline give the copy/reload and unfolded 64-bit compare; still the 2nd hScene load lands after the copy stores (orig: before) and v->value goes to ecx (orig eax)
// sr::srLightManager::vf2E: __thiscall, one arg (ret 4). Resolves the handle at +0xd0 through the handle table;
// if valid, walks its 0..count-1 indices, and for each indexed value found in the argument copies it into the scene.
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                 // 0x011e8cf0
inline bool Eq64(unsigned __int64 a, unsigned __int64 b) { return a == b; }

struct Indexed { int pad_0; int value; };
struct Source {
  Indexed* GetIndexedValue(int index, int flags);   // 0x548100
};
struct Scene {
  char pad_0[0x10];
  int count;
  void CopyFlaggedNodeValue(Source* src, int index, int value, int flag);   // 0x7a3f60
};

namespace sr {
struct srLightManager {
  char pad_4[0xcc];
  unsigned hScene;
  virtual void vf2E(Source* src);
};

// FUNCTION: 006feb10
void srLightManager::vf2E(Source* src) {
  const HandleEntry& r = g_HandleTable[hScene & 0xffff];
  volatile HandleEntry e;
  e.obj = r.obj; e.tag = r.tag;
  if (Eq64(e.tag, hScene)) {
    Scene* s = (Scene*)e.obj;
    if (s != 0) {
      int n = s->count;
      for (int i = 0; i < n; i++) {
        Indexed* v = src->GetIndexedValue(i, -1);
        if (v != 0) s->CopyFlaggedNodeValue(src, i, v->value, 1);
      }
    }
  }
}
}
