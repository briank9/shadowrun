// STATUS: MATCH
// NAME: PixelStorm::Offset::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::Offset: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006e8a10
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019427b0;

void Global_ShutdownRelease(void)
{
    if (g_obj_019427b0 != 0) {
        g_obj_019427b0->Release(1);
    }
    g_obj_019427b0 = 0;
}
