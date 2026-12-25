// FLAGS: /O2 /Gy
// FUNCTION: 0x006c3d80
// STATUS: MATCH (100.0%)
// NAME: PixelStorm::LightComponent::Create
// DOES: [Effects] Creates an object of the class PixelStorm::LightComponent: gets 544 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
inline void* operator new(unsigned int, void* p) { return p; }
extern void* __cdecl AllocObj(unsigned int sz, void* pool);
extern int g_defParam;
struct ComponentBase {
    virtual void v0();
    char pad[0x21c];
    ComponentBase(int param);
};
struct LightComp : public ComponentBase {
    LightComp(int param) : ComponentBase(param) {}
};
LightComp* __cdecl CreateLightObj(void* pool) {
    void* mem = AllocObj(0x220, pool);
    if (mem) return new (mem) LightComp(g_defParam);
    return 0;
}
