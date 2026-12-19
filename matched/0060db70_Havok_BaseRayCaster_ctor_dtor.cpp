// FUNCTION: 0x0060db70
// STATUS: PARTIAL (5.5%)
extern void* g_rayAllVtbl;
extern void* g_collectorVtbl;
extern void* g_baseRayVtbl;
struct Collector {
    void* vtbl;
    ~Collector();
};
struct RayCasterAllHits {
    void* vtbl;
    char pad4[0x4c];
    Collector m_col;
    ~RayCasterAllHits();
};
RayCasterAllHits::~RayCasterAllHits() {
    vtbl = &g_rayAllVtbl;
    m_col.vtbl = &g_collectorVtbl;
    vtbl = &g_baseRayVtbl;
}
