// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Finds the number of an entry of a package table by its text key; -1 when there is none.
// NAME: XuiStringMap_FindKeyB
// Table_FindWideKeyIndex: index of the 12-byte entry whose wide-string key equals the argument (inline wcscmp),
// -1 when none.
extern "C" int __cdecl wcscmp(const wchar_t* a, const wchar_t* b);
#pragma intrinsic(wcscmp)
struct Entry { const wchar_t* key; int a, b; };
struct Table {
  Entry* m_entries;                                    // +0x00
  int pad_4;
  int m_count;                                         // +0x08
  int Find(const wchar_t* key);
};

// FUNCTION: 00ba027f
int Table::Find(const wchar_t* key) {
  for (int i = 0; i < m_count; i++)
    if (wcscmp(key, m_entries[i].key) == 0) return i;
  return -1;
}
