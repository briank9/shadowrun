// STATUS: MATCH
// NAME: sr::HUDCamera::Create
// DOES: [Engine] Creates an object of the class sr::HUDCamera: gets 1104 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
extern "C" char HUD_vftable[];
extern int g_HUDCamera_arg;
extern "C" void* __cdecl HUD_Mem_Alloc(unsigned int size, int tag);
struct Camera {
    void ctor_dtor(int x);
};
struct HUDCamera {
    Camera base;
    char pad_1[0x44c];
    static HUDCamera* ctor_dtor(int tag);
};
// FUNCTION: 00729eb0
HUDCamera* HUDCamera::ctor_dtor(int tag) {
    HUDCamera* p = (HUDCamera*)HUD_Mem_Alloc(0x450, tag);
    if (p != 0) {
        p->base.ctor_dtor(g_HUDCamera_arg);
        *(void**)p = HUD_vftable;
        return p;
    }
    return 0;
}
