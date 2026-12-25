// STATUS: MATCH
// NAME: PixelStorm::TubeRenderer::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::TubeRenderer: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006d5230
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942170;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942170 != 0) {
        g_obj_01942170->Release(1);
    }
    g_obj_01942170 = 0;
}
