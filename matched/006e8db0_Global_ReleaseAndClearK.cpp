// STATUS: MATCH
// NAME: PixelStorm::Accelerated::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::Accelerated: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006e8db0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019427b4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019427b4 != 0) {
        g_obj_019427b4->Release(1);
    }
    g_obj_019427b4 = 0;
}
