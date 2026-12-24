// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Reports the memory of the agent sectors and of every agent stored in them.
struct hkStatisticsCollector {
    virtual void v0();
    virtual void v1();
    virtual void addArray(const char* name, int type, const void* data, int sizeBytes, int capBytes);
    virtual void addChildObject(const char* name, int type, const void* obj);
};
struct Sector { int m_size; int m_pad[3]; __forceinline char* getBegin() { return (char*)(this + 1); } __forceinline char* getEnd() { return getBegin() + m_size; } };
struct SectorList { Sector** m_sectors; };
// FUNCTION: 00af7a00
void __cdecl Havok_hk_00af7a00(SectorList* list, hkStatisticsCollector* collector) {
    for (int i = 0; ; ) {
        Sector* sec = list->m_sectors[i];
        char* p = sec->getBegin(); char* end = sec->getEnd(); collector->addArray("Sector", 8, sec, sec->m_size + 0x10, 0x200);
        i++;
        do {
            switch (*(unsigned char*)p) {
            case 6: collector->addChildObject("Agent", 8, *(void**)(p + 4)); p += *(unsigned char*)(p + 3); break;
            case 0: case 2: case 3: case 4: case 5: p += *(unsigned char*)(p + 3); break;
            case 1: return;
            }
        } while (p < end);
    }
}
