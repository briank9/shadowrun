// STATUS: MATCH
// NAME: PixelStorm::Renderer::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::Renderer: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006d7fe0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942188;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942188 != 0) {
        g_obj_01942188->Release(1);
    }
    g_obj_01942188 = 0;
}
