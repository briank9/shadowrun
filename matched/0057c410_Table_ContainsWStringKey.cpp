// STATUS: MATCH
// DOES: [Rendering] Returns whether a name is known as an additional shader parameter or is in the second list of names.
// NAME: Elemental::ConstantTable::Contains
// Table_ContainsWStringKey: true if the key is in the map at +0x40 (0057c380) or in the WString array at +0x4c
// (count +0x44); the array search is an inline index-of (-1 when missing) with a null-aware wcscmp equality.
#include <string.h>
#pragma intrinsic(wcscmp)

struct WString {
  wchar_t* p;
};

__forceinline bool Differ(const wchar_t* a, const wchar_t* b) {
  if (a == 0) { if (b == 0) return false; return true; }
  if (b == 0) return true;
  return wcscmp(a, b) != 0;
}

struct Owner {
  char pad_0[0x40];
  void* map;
  int count_44;
  int pad_48;
  WString* items_4c;
  bool LookupValueByKey(const WString& key, int* out);
  __forceinline int IndexOf(const WString& key) {
    int n = count_44;
    int i = 0;
    if (n > 0) {
      const wchar_t* k = key.p;
      WString* it = items_4c;
      do {
        if (!Differ(it->p, k)) return i;
        i++; it++;
      } while (i < n);
    }
    return -1;
  }
  int ContainsKey(const WString& key);
};

// FUNCTION: 0057c410
int Owner::ContainsKey(const WString& key) {
  int v;
  if (LookupValueByKey(key, &v) || IndexOf(key) != -1) return 1;
  return 0;
}
