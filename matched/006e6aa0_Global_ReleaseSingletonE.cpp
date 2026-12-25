// STATUS: MATCH
// NAME: PixelStorm::Image::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::Image: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006e6aa0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019427a4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019427a4 != 0) {
        g_obj_019427a4->Release(1);
    }
    g_obj_019427a4 = 0;
}
