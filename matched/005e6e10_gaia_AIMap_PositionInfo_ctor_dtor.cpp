// STATUS: MATCH
void __stdcall Mem_FreeOrRelease(void* p, void* tag);
extern void* g_memTag;

namespace gaia {
struct AIMap_PositionInfo {
    virtual ~AIMap_PositionInfo();
    void* field_04;
};
}

// FUNCTION: 005e6e10
gaia::AIMap_PositionInfo::~AIMap_PositionInfo() {
    if (field_04 != 0) {
        Mem_FreeOrRelease(field_04, g_memTag);
        field_04 = 0;
    }
}
