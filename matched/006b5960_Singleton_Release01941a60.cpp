// STATUS: MATCH
// NAME: PixelStorm::HighCapacityRenderer::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::HighCapacityRenderer: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006b5960
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01941a60;

void Global_ShutdownRelease(void)
{
    if (g_obj_01941a60 != 0) {
        g_obj_01941a60->Release(1);
    }
    g_obj_01941a60 = 0;
}
