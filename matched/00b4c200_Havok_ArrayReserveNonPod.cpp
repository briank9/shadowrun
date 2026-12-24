// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Memory] Makes room for at least n elements of 0x34 bytes, default-constructs them and destroys the old ones.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls;
struct hkThreadMemory { void deallocateChunk(void* p, int n, int cls); static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_tls); } };
inline void* operator new(unsigned, void* p) { return p; }
struct AB { void* d; int n; unsigned c; AB() : d(0), n(0), c(0x80000000) {} };
struct Elem { AB a0, a1, a2, a3; int x; ~Elem(); };
struct Raw { Elem* d; int n; int c; };
void __cdecl hk_reserve(void* a, int n, int sz);
struct hkArray { Elem* m_data; int m_size; int m_cap;
  __forceinline hkArray() : m_data(0), m_size(0), m_cap(0x80000000) {}
  __forceinline ~hkArray() { for (int i = 0; i < m_size; i++) m_data[i].~Elem(); if ((m_cap & 0x80000000) == 0) { hkThreadMemory& m = hkThreadMemory::getInstance(); m.deallocateChunk(m_data, (m_cap & 0x3fffffff) * sizeof(Elem), 0x15); } }
  __forceinline void swap(hkArray& a) { Raw t; t.d = m_data; t.n = m_size; t.c = m_cap; m_data = a.m_data; m_size = a.m_size; m_cap = a.m_cap; a.m_data = t.d; a.m_size = t.n; a.m_cap = t.c; }
  void reserve(int n);
};
// DOES: [Memory] Makes room for at least n elements of 0x34 bytes, default-constructs them and destroys the old ones.
// FUNCTION: 00b4c200
void hkArray::reserve(int n) {
    int cap = m_cap & 0x3fffffff;
    if (n > cap) {
        cap += cap; if (n < cap) n = cap;
        hkArray t; swap(t);
        if ((m_cap & 0x3fffffff) < n) { const int& want = n; int size = want < 0 ? 0 : want; hk_reserve(this, size, sizeof(Elem)); }
        Elem* p = m_data; for (int i = 0; i < t.m_size; i++) new (p + i) Elem;
        m_size = t.m_size;
    }
}
