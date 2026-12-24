// STATUS: MATCH
// NOTE: the volatile member only steers the order of loads; not proven to be in the original.
// FLAGS: /O2 /Gy
// DOES: [Objects] Finds something attached to an object by its name.
// NAME: sr::Object::FindAttachedByName
// FUNCTION: 008e3870
#include <string.h>
#pragma intrinsic(wcscmp)
struct Entry { int pad_0; const wchar_t* name; };
struct Key { const wchar_t* s; };
struct Range { void* owner; Entry** volatile begin; Entry** end; };
struct EntryList {
  Range Obj_CopyHeaderFields();
};
inline bool NameDiffers(const wchar_t* a, const wchar_t* b) { if (a == 0) { if (b == 0) return false; return true; } if (b == 0) return true; return wcscmp(a, b) != 0; }
struct Owner {
  char pad_0[0xd4];
  EntryList list;
  Entry* Lookup_FindByString(const Key& key);
};
Entry* Owner::Lookup_FindByString(const Key& key) {
  Range r = list.Obj_CopyHeaderFields();
  Entry** it = r.begin;
  Entry** end = r.end;
  if (it != end) {
    const wchar_t* s = key.s;
    do {
      Entry* e = *it++;
      if (!NameDiffers(e->name, s)) return e;
    } while (it != end);
  }
  return 0;
}
