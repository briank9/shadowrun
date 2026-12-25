// STATUS: MATCH (scalar deleting dtor, __stdcall hkFree)
// NAME: Havok::RayCaster::DeletingDestructor
// DOES: [Physics] Destroys the object for ray tests and frees its memory if asked to; virtual function 0 of Havok::RayCaster.
// FUNCTION: 0060d100
extern "C" void* g_hkMem;
extern "C" void __stdcall hkFree(void* p, void* mem);
extern "C" void* vt_collector;
extern "C" void* vt_base;
struct RayCaster {
    void* vt;
    char pad[0x4c];
    void* vt2;
    void* dtor(unsigned int flags);
};
void* RayCaster::dtor(unsigned int flags) {
    vt2 = &vt_collector;
    vt = &vt_base;
    if (flags & 1) {
        hkFree(this, g_hkMem);
    }
    return this;
}
