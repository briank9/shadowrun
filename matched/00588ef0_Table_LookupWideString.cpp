// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [UI] Finds a text of the game mode by its name, in the present language.
// NAME: gaia::ScriptStringTable::Find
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

struct Field {
  int Decode();
};

struct Entry {
  WString name;
  Field* field;
};

struct EntryVec {
  int alval;
  Entry* first;
  Entry* last;
  Entry* end;
  int size() const { return first == 0 ? 0 : (int)(last - first); }
  Entry& operator[](int i) { return first[i]; }
};

struct Table {
  char pad_0[0x14];
  EntryVec entries;
  int Lookup(const WString& key);
};

// FUNCTION: 00588ef0
int Table::Lookup(const WString& key) {
  int n = entries.size();
  for (int i = 0; i < n; ++i) {
    if (!Differ(entries[i].name.p, key.p)) return entries[i].field->Decode();
  }
  return 0;
}
