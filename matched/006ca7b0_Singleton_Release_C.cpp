// STATUS: MATCH
// NAME: PixelStorm::ClusterRenderer::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::ClusterRenderer: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006ca7b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0194213c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0194213c != 0) {
        g_obj_0194213c->Release(1);
    }
    g_obj_0194213c = 0;
}
