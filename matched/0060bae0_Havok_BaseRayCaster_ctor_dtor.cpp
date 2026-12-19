// STATUS: MATCH (dtor storing vtbl1 then vtbl0)
// FUNCTION: 0060bae0
struct BaseRayCaster {
    void* vtbl0;
    char pad[0x4c];
    void* vtbl1;
    ~BaseRayCaster();
};
extern int g_vtbl0_0060bae0[];
extern int g_vtbl1_0060bae0[];
BaseRayCaster::~BaseRayCaster() {
    vtbl1 = g_vtbl1_0060bae0;
    vtbl0 = g_vtbl0_0060bae0;
}
