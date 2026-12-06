// STATUS: MATCH
extern "C" int g_LayerInstance_vftable;
void __stdcall Reset_RenderState(int p);

namespace PixelStorm {
struct LayerInstance {
    void* vptr;
    char pad_4[0xe0];
    int field_e4;
    LayerInstance* ctor_dtor(int p);
};
}

// FUNCTION: 006b8da0
PixelStorm::LayerInstance* PixelStorm::LayerInstance::ctor_dtor(int p) {
    Reset_RenderState(p);
    *(void**)this = (void*)&g_LayerInstance_vftable;
    field_e4 = 0;
    return this;
}
