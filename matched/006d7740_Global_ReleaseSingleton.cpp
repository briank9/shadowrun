// STATUS: MATCH
// NAME: PixelStorm::ShardRenderer::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::ShardRenderer: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006d7740
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942180;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942180 != 0) {
        g_obj_01942180->Release(1);
    }
    g_obj_01942180 = 0;
}
