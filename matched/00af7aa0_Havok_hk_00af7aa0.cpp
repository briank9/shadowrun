// FUNCTION: 0x00af7aa0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

struct SectorList {
    int lastSize;
    unsigned char** sectors;
    int numSectors;
};

struct Collector {
    virtual void v0();
    virtual void v1();
    virtual void v2(const char* name, int type, const void* ptr, int size, int cap);
    virtual void v3(const char* name, int type, const void* ptr);
};

struct Entry {
    unsigned char type;
    unsigned char pad1;
    unsigned char pad2;
    unsigned char size;
    void* agent;
    int pad8;
    void* contactMgr;
};

void hk_00af7aa0(SectorList* list, Collector* collector) {
    for (int i = 0; i < list->numSectors; i++) {
        unsigned char* sector = list->sectors[i];
        int size = (i + 1 == list->numSectors) ? list->lastSize : 0x200;
        collector->v2("Sector", 8, sector, size, 0x200);
    }
    for (int i = 0; i < list->numSectors; i++) {
        unsigned char* p = list->sectors[i];
        unsigned char* end = (i + 1 == list->numSectors) ? (p + list->lastSize) : (p + 0x200);
        while (p < end) {
            Entry* e = (Entry*)p;
            switch (e->type) {
                case 6:
                    collector->v3("Agent", 8, e->agent);
                case 2:
                case 4:
                    collector->v3("ContactMgr", 8, e->contactMgr);
                    break;
            }
            p += e->size;
        }
    }
}
