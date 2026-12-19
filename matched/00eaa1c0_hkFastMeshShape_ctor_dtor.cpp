// FUNCTION: 0x00eaa1c0
// STATUS: PARTIAL (42.5%)
struct hkShapeContainer {
    hkShapeContainer(void* p);
    char pad[0x60];
};
struct hkClass {
    const char* name;
    void* parent;
    void* ctor;
    void* vftable;
};
extern hkClass g_hkFastMeshShapeClass;
extern void* g_fastMeshCtor;
extern void* g_fastMeshLab;
extern void* g_fastMeshVftable;

void hkFastMeshShape_init() {
    hkShapeContainer tmp(0);
    g_hkFastMeshShapeClass.name = "hkFastMeshShape";
    g_hkFastMeshShapeClass.parent = &g_fastMeshCtor;
    g_hkFastMeshShapeClass.ctor = &g_fastMeshLab;
    g_hkFastMeshShapeClass.vftable = &g_fastMeshVftable;
}
