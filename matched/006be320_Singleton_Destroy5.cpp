// STATUS: MATCH
// NAME: PixelStorm::ScreenShakeTemplate::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::ScreenShakeTemplate: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006be320
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019420b4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019420b4 != 0) {
        g_obj_019420b4->Release(1);
    }
    g_obj_019420b4 = 0;
}
