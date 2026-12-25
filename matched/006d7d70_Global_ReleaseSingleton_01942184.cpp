// STATUS: MATCH
// NAME: PixelStorm::PointRenderer::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::PointRenderer: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006d7d70
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942184;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942184 != 0) {
        g_obj_01942184->Release(1);
    }
    g_obj_01942184 = 0;
}
