// STATUS: 88.4% only diff: r.begin is loaded into eax and copied to edi (orig loads straight into edi); key load order
// Lookup_FindByString: walk the list at +0xd4 and return the first entry whose name equals the key (both null = equal).
#include <string.h>
#pragma intrinsic(wcscmp)

struct Entry { int pad_0; const wchar_t* name; };
struct Key { const wchar_t* s; };
struct Range { void* owner; Entry** begin; Entry** end; };
struct EntryList {
  Range GetRange();
};

static inline bool NameDiffers(const wchar_t* a, const wchar_t* b) {
  if (a == 0) return b != 0;
  if (b == 0) return true;
  return wcscmp(a, b) != 0;
}

struct Owner {
  char pad_0[0xd4];
  EntryList list;   // +0xd4
  Entry* Lookup_FindByString(const Key& key);
};

// FUNCTION: 008e3870
Entry* Owner::Lookup_FindByString(const Key& key)
{
  Range r = list.GetRange();
  Entry** it = r.begin;
  Entry** end = r.end;
  const wchar_t* s = key.s;
  while (it != end) {
    Entry* e = *it++;
    if (!NameDiffers(e->name, s))
      return e;
  }
  return 0;
}
