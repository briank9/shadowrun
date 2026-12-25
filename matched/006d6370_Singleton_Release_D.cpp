// STATUS: MATCH
// NAME: PixelStorm::CardRenderer::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::CardRenderer: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006d6370
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942178;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942178 != 0) {
        g_obj_01942178->Release(1);
    }
    g_obj_01942178 = 0;
}
