// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Registers a sound format with its two create functions (from a file, from a bank) under a key from company and number; returns 2 when it is there already.
// NAME: Wwise::PluginTable_RegisterCodec
struct Entry { int key; int item; int b; };
struct It { Entry* pItem; It& operator++() { ++pItem; return *this; } Entry& operator*() const { return *pItem; } bool operator==(const It& r) const { return pItem == r.pItem; } bool operator!=(const It& r) const { return pItem != r.pItem; } };
struct Table { int pad; Entry* m_pItems; Entry* m_pEnd; int* Set(int key, int p3, int p4);
  It Begin() const { It r; r.pItem = m_pItems; return r; } It End() const { It r; r.pItem = m_pEnd; return r; }
  It FindEx(int k) const { It it = Begin(); It e = End(); for (; it != e; ++it) if ((*it).key == k) break; return it; }
  int* Exists(int k) const { It it = FindEx(k); return (it != End()) ? &(it.pItem->item) : 0; } };
extern Table g_t;
// FUNCTION: 009cb670
int __cdecl LookupAndInsert(int a, int b, int p3, int p4) {
    int key = ((b * 0x1000 + a) * 0x10) + 1;
    if (g_t.Exists(key)) return 2;
    if (!p3 || !p4) return 0x1f;
    return g_t.Set(key, p3, p4) ? 1 : 2;
}
