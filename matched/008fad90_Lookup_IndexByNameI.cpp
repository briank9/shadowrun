// STATUS: MATCH
// DOES: [Core] Probably: Sorts a list of named entries by the alphabet.
// NAME: NamedList_SortByName
// Lookup_IndexByNameI: actually sorts the item list at +0xc (count +0x10) by name, case-insensitively (exchange sort).
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t*, const wchar_t*);

struct NamedItem { char pad_0[0x14]; const wchar_t* name; };

struct NamedList {
  char pad_0[0xc];
  NamedItem** items;   // +0xc
  int count;           // +0x10
  void Lookup_IndexByNameI();
};

// FUNCTION: 008fad90
void NamedList::Lookup_IndexByNameI()
{
  int n = count;
  for (int i = 0; i < n - 1; i++) {
    for (int j = i + 1; j < n; j++) {
      const wchar_t* b = items[j]->name;
      const wchar_t* a = items[i]->name;
      if (_wcsicmp(a, b) > 0) {
        NamedItem* t = items[i];
        items[i] = items[j];
        items[j] = t;
      }
    }
  }
}
