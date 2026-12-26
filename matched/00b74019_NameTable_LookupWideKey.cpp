// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Finds an entry of a table by name and returns the entry.
// NAME: XuiPropertyTable_FindEntryByName
#include <string.h>
#pragma intrinsic(wcscmp)
struct Entry {
  char pad[0x10];
  const wchar_t* name;
  char pad14[0x20];
};
struct NameTable {
  virtual Entry* GetEntries(unsigned*);
  long LookupWideKey(const wchar_t*, Entry**);
};

// FUNCTION: 00b74019
long NameTable::LookupWideKey(const wchar_t* key, Entry** out) {
  *out = 0;
  unsigned count;
  Entry* entries = GetEntries(&count);
  if (count && entries) {
    for (unsigned i = 0; i < count; ++i) {
      if (!wcscmp(key, entries[i].name)) {
        *out = entries + i;
        return 0;
      }
    }
  }
  return 0x80300007;
}
