// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Physics] Finds out whether a character stands on something, with a collector of its own.
// NAME: hkCharacterProxy_checkSupport
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;   // 0x195b754
struct hkMemory { void deallocateChunk(void* p, int numBytes, int cls); };   // 0xa49ce0
struct hkCdPoint { char data[0x30]; };
struct hkCdPointCollector {
    virtual ~hkCdPointCollector() {}
    float m_earlyOutDistance;
    __forceinline hkCdPointCollector() { m_earlyOutDistance = 3.40282e38f; }
};
struct __declspec(align(16)) hkCdPointA { char data[0x30]; };
struct Arr {
    hkCdPointA* m_data; int m_size; int m_cap;
    __forceinline Arr(hkCdPointA* d) { m_data = d; m_cap = (int)0x80000008; m_size = 0; }
    __forceinline ~Arr() { if ((m_cap & 0x80000000) == 0) {
        int cap = m_cap & 0x3fffffff; hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex); mem->deallocateChunk(m_data, cap * 0x30, 0x15); } }
};
struct Inpl : Arr {  hkCdPointA m_storage[8]; __forceinline Inpl() : Arr(m_storage) {} };
struct __declspec(align(16)) hkAllCdPointCollector : hkCdPointCollector {
    Inpl m_hits;
    __forceinline hkAllCdPointCollector() {}
    virtual ~hkAllCdPointCollector() {}
};
struct Owner { void getClosestPoints(const void* a, const void* b, hkAllCdPointCollector& collector); void Fn_b5d460(const void* a, const void* b); };   // 0xb5ba00
// FUNCTION: 00b5d460
void Owner::Fn_b5d460(const void* a, const void* b) {
    hkAllCdPointCollector collector;
    getClosestPoints(a, b, collector);
}
