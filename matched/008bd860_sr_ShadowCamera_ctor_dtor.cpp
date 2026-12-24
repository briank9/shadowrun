// STATUS: MATCH
// DOES: [Rendering] Creates a new shadow camera.
// NAME: sr::ShadowCamera::Create
struct Camera;
struct ShadowCamera;
extern char sr_ShadowCamera_vftable;
extern int g_01959e48;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct Camera {
    void ctor_dtor(int x);
};
struct ShadowCamera {
    void* vptr;
    char pad_4[0x44c];
    int field_450;
};
// FUNCTION: 008bd860
ShadowCamera* sr_ShadowCamera_ctor_dtor(int tag) {
    ShadowCamera* p = (ShadowCamera*)Mem_AllocTagged(0x460, tag);
    if (p) {
        ((Camera*)p)->ctor_dtor(g_01959e48);
        p->vptr = &sr_ShadowCamera_vftable;
        p->field_450 = 0;
        return p;
    }
    return 0;
}
