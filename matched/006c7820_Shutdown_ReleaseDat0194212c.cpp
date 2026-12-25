// STATUS: MATCH
// NAME: PixelStorm::LightRenderer::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::LightRenderer: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006c7820
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0194212c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0194212c != 0) {
        g_obj_0194212c->Release(1);
    }
    g_obj_0194212c = 0;
}
