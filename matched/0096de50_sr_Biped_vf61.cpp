// STATUS: MATCH
// DOES: [Debug] Shows or hides a marked part of the character and of the weapon he holds.
// NAME: sr::Biped::ToggleMarkedPart
#include <string.h>
#pragma intrinsic(strcmp)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;                                               // 0x11e86d8
struct AllocDesc { int d; };
extern AllocDesc g_desc;                                           // 0x11e86e0
void* operator new[](unsigned int n, AllocDesc& d);                // 0x4010e1
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Str {
  char* s;
  const char* Get() const volatile { return s; }
  ~Str() { if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};
struct WString {
  wchar_t* s;
  bool IsBlank() const throw();     // 0x466dc0
};
Str ToNarrow(const WString& w) throw();   // 0x469760

inline bool StrNe(const Str& a, const char* q) {
  if (a.s == 0) { if (q == 0) return false; }
  else if (q != 0) return strcmp(a.s, q) != 0;
  return true;
}
inline bool operator==(const Str& a, const Str& b) { return !StrNe(a, b.s); }
inline bool operator==(const Str& a, const char* b) { return !StrNe(a, b); }

struct Item { Str Name() const throw(); };   // 0x889880

struct Flags {
  char* data;
  int cap;
  __forceinline void Init(int n) {
    if (n != cap) {
      if (n > 0) {
        if (data) delete[] data;
        cap = n;
        data = new (g_desc) char[n];
      } else {
        delete[] data;
        data = 0;
      }
    }
  }
};
extern char g_3c;   // 0x1959f3c

namespace sr {
struct VTV {
  void vf61(const WString& name, int p3, int p4);
};
struct Target {
  virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
  virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
  virtual void vf08(); virtual void vf09(); virtual void vf0A(); virtual void vf0B();
  virtual void vf0C(); virtual void vf0D(); virtual void vf0E(); virtual void vf0F();
  virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
  virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
  virtual void vf18(); virtual void vf19(); virtual void vf1A(); virtual void vf1B();
  virtual void vf1C(); virtual void vf1D(); virtual void vf1E(); virtual void vf1F();
  virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
  virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
  virtual void vf28(); virtual void vf29(); virtual void vf2A(); virtual void vf2B();
  virtual void vf2C(); virtual void vf2D(); virtual void vf2E(); virtual void vf2F();
  virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33();
  virtual void vf34(); virtual void vf35(); virtual void vf36(); virtual void vf37();
  virtual void vf38(); virtual void vf39(); virtual void vf3A(); virtual void vf3B();
  virtual void vf3C(); virtual void vf3D(); virtual void vf3E(); virtual void vf3F();
  virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43();
  virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
  virtual void vf48(); virtual void vf49(); virtual void vf4A(); virtual void vf4B();
  virtual void vf4C(); virtual void vf4D(); virtual void vf4E(); virtual void vf4F();
  virtual void vf50(); virtual void vf51(); virtual void vf52(); virtual void vf53();
  virtual void vf54(); virtual void vf55(); virtual void vf56(); virtual void vf57();
  virtual void vf58(); virtual void vf59(); virtual void vf5A(); virtual void vf5B();
  virtual void vf5C(); virtual void vf5D(); virtual void vf5E(); virtual void vf5F();
  virtual void vf60();
  virtual void vf61(const WString& name, int p3, int p4);
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                    // 0x011e8cf0

__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Biped : VTV {
  char pad_0[0x780];
  Flags sel1;
  Flags sel2;
  int f790;
  Str* volatile names;
  int nameCount;
  char pad_79c[8];
  Item** items;
  int itemCount;
  unsigned* Slots_GetCurrentPtr();
  void vf61(const WString& name, int p3, int p4);
};

// FUNCTION: 0096de50
void Biped::vf61(const WString& name, int p3, int p4)
{
  VTV::vf61(name, p3, p4);
  if (name.IsBlank()) {
    sel1.Init(nameCount);
    for (int i = 0; i < sel1.cap; i++) sel1.data[i] = g_3c;
    sel2.Init(itemCount);
    for (int i = 0; i < sel2.cap; i++) sel2.data[i] = g_3c;
  } else {
    g_3c = 1;
    for (int i = 0; i < nameCount; i++) {
      if (names[i] == ToNarrow(name).Get()) {
        sel1.data[i] = sel1.data[i] == 0;
        break;
      }
    }
    for (int j = 0; j < itemCount; j++) {
      if (items[j]->Name() == ToNarrow(name)) {
        sel2.data[j] = sel2.data[j] == 0;
        break;
      }
    }
  }
  unsigned* p = Slots_GetCurrentPtr();
  if (p) {
    Target* t = Resolve(&g_HandleTable[*p & 0xffff], *p);
    if (t) t->vf61(name, p3, p4);
  }
}
}
