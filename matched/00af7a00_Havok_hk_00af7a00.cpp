// FUNCTION: 0x00af7a00
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct hkStatisticsCollector {
    virtual void v0();
    virtual void v1();
    virtual void addArray(const char* name, int type, const void* data, int sizeBytes, int capBytes);
    virtual void addChildObject(const char* name, int type, const void* obj);
};

struct Sector {
    int m_size;
    int m_pad[3];
    unsigned char m_data[1];
};

struct SectorList {
    Sector** m_sectors;
};

void __cdecl Havok_hk_00af7a00(SectorList* list, hkStatisticsCollector* collector) {
    int idx = 0;
    for (;;) {
        Sector* sec = list->m_sectors[idx++];
        int size = sec->m_size;
        collector->addArray("Sector", 8, sec, size + 0x10, 0x200);
        unsigned char* p = sec->m_data;
        unsigned char* end = (unsigned char*)sec + size + 0x10;
        do {
            switch (*p) {
            case 0:
            case 2:
            case 3:
            case 4:
            case 5:
                p += p[3];
                break;
            case 1:
                return;
            case 6:
                collector->addChildObject("Agent", 8, *(void**)(p + 4));
                p += p[3];
                break;
            }
        } while (p < end);
    }
}
