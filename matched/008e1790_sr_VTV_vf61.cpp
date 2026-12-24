// STATUS: MATCH
// DOES: [Debug] Probably: Marks or unmarks joints and markers with a given name, all of them for an empty name.
// NAME: sr::Object::ToggleMarkedPart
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
  const char* Get() const { return s; }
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
extern char g_3c, g_3d, g_3e;

namespace sr {
struct VTV {
  char pad_0[0x140];
  Flags sel1;         // +0x140
  Flags sel2;         // +0x148
  Str* names;         // +0x150
  int nameCount;      // +0x154
  char pad_158[8];
  Item** items;       // +0x160
  int itemCount;      // +0x164
  void vf61(const WString& name, char p3, char p4);
};

// FUNCTION: 008e1790
void VTV::vf61(const WString& name, char p3, char p4)
{
  g_3e = p3;
  g_3d = p4;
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
}
}
