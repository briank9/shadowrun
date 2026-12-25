// STATUS: MATCH (dtor storing vtbl1 then vtbl0)
// NAME: Havok::BaseRayCaster::~BaseRayCaster
// DOES: [Physics] Destroys an object of the class Havok::BaseRayCaster: writes the address of a global variable to the 32-bit value at offset 0x50 of the object and.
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
