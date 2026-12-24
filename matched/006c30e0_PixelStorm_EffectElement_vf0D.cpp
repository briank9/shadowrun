// STATUS: 98.4% J_ join on the WString release ptr (InterlockedDecrement) fixed the rotation; left: Resolve handle-copy store/reload order (edi load scheduled earlier in orig)
// DOES: [Effects] Finds the shape with the given name among this element's handles. Only the token at index 1 of the name is compared, and the handle's own target shape is returned, or null.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;                                     // 0x11e86d8
#include <wchar.h>
#pragma intrinsic(wcscmp)

struct WString {
  wchar_t* s;
  WString Token(int n, const wchar_t* delim) const;       // 0x469990
  ~WString() {
    if (s != 0 && InterlockedDecrement(J_((long volatile*)((char*)s - 4))) == 0)
      Mem_FreeOrRelease((char*)s - 4, g_heap);
  }
};
inline bool NotEq(const wchar_t* a, const wchar_t* b) {
  if (!a) { if (!b) return false; return true; }
  if (!b) return true;
  return wcscmp(a, b) != 0;
}
extern const wchar_t g_delim[];                           // 0xf3fe18

struct Shape;
struct HandleEntry { Shape* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Shape* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Shape* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}
struct Hnd {
  unsigned h;
  __forceinline Shape* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};
struct Shape {
  char pad[0x40];
  wchar_t* name;     // +0x40
  char pad44[0xe4 - 0x44];
  Hnd target;        // +0xe4
};
namespace PixelStorm {
struct EffectElement {
  virtual void v00();
  char pad4[0xc0 - 4];
  Hnd* handles;      // +0xc0
  int count;         // +0xc4
  Shape* vf0D(WString name);
  __forceinline Shape* At(int i) const { return handles[i].Get(); }
};

// FUNCTION: 006c30e0 ?vf0D@EffectElement@PixelStorm@@QAEPAUShape@@UWString@@@Z
Shape* EffectElement::vf0D(WString name)
{
  WString tok = name.Token(1, g_delim);
  int n = count;
  const wchar_t* nm = tok.s;
  Shape* p;
  for (int i = 0; i < n; i++) {
    p = At(i)->target.Get();
    if (!p || NotEq(p->name, nm))
      continue;
    return p;
  }
  return 0;
}
}
