// STATUS: MATCH
// NAME: PixelStorm::GlowRenderer::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::GlowRenderer: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006d5740
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942174;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942174 != 0) {
        g_obj_01942174->Release(1);
    }
    g_obj_01942174 = 0;
}
