// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Reports the memory used by the shape tree agent with its stream of small agents to a statistics collector.
// NAME: hkBvTreeStreamAgent_calcStatistics
struct hkArray {
    void* data;
    int size;
    int capAndFlags;
};
extern "C" void __cdecl hk_00af7a00(hkArray* a, void* stream);
struct Stream {
    virtual void v0();
    virtual void writeClass(const char* name, int ver, void* obj);
    virtual void writeArray(const char* name, int ver, void* data, int sz, int cap);
};
struct hkBvTreeStreamAgent {
    char pad0[0x30];
    hkArray m_sectors;
    void __thiscall vf01(Stream* s);
};
// FUNCTION: 00a72210
void __thiscall hkBvTreeStreamAgent::vf01(Stream* s) {
    s->writeClass("BvTreeAgt3", 8, this);
    hkArray* a = &m_sectors;
    if ((a->capAndFlags & 0x80000000) == 0) {
        s->writeArray("SectorPtrs", 8, a->data, a->size * 4, (a->capAndFlags & 0x3fffffff) * 4);
    }
    hk_00af7a00(a, s);
}
