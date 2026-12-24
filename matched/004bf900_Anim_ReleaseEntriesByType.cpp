// STATUS: MATCH (entry cleared through an inline Clear() member: that hoists the zero into esi)
// DOES: [Animation] Lets go of the clips of an animation that belong to a given model.
// NAME: AnimPlayer::ReleaseClipsOf
#include <intrin.h>
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct AnimRes { char pad_0[0xc]; unsigned handle; };
struct AnimEntry { int a; AnimRes* res; void Clear() { a = 0; res = 0; } };

int Stub_ReturnZero_004811c0(const wchar_t* msg);

struct AnimEntrySet {
  AnimEntry entries[2];
  int count;
  void ReleaseByType(Obj* type);
};

// FUNCTION: 004bf900
void AnimEntrySet::ReleaseByType(Obj* type) {
  for (int i = 0; i < count; i++) {
    AnimRes* r = entries[i].res;
    if (r != 0) {
      if (Resolve(&g_HandleTable[r->handle & 0xffff], r->handle) == type) {
        if (i == 0 && Stub_ReturnZero_004811c0(L"Can not release Biped or Object animations!"))
          __debugbreak();
        entries[i].Clear();
      }
    }
  }
}
