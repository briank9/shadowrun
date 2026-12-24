// STATUS: MATCH
// DOES: [Lights] Finds a light by its name.
// NAME: sr::srLightManager::FindLightByName
#include <string.h>
#pragma intrinsic(wcscmp)
struct WString {
  const wchar_t* p;
  bool IsBlank();                                  // 0x466dc0
};
inline bool operator!=(const WString& a, WString b) {
  if (a.p == 0) { if (b.p == 0) return false; return true; }
  if (b.p == 0) return true;
  return wcscmp(a.p, b.p) != 0;
}
namespace sr {
struct srLight {
  char pad_0[0x4c0];
  WString name;          // 0x4c0
};
struct srLightManager {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15();
  virtual srLight* vf16(const WString& name);
  virtual srLight* GetAt(int i);   // 0x5c
  virtual int GetCount();          // 0x60
};

// FUNCTION: 006fed60
srLight* srLightManager::vf16(const WString& name) {
  for (int i = 0; i < GetCount(); i++) {
    srLight* l = GetAt(i);
    if (!l->name.IsBlank() && !(l->name != name)) return l;
  }
  return 0;
}
}
