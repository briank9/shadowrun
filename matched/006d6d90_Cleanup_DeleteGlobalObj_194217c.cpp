// STATUS: MATCH
// NAME: PixelStorm::BillboardRenderer::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::BillboardRenderer: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006d6d90
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0194217c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0194217c != 0) {
        g_obj_0194217c->Release(1);
    }
    g_obj_0194217c = 0;
}
