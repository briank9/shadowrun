// STATUS: MATCH
// NAME: PixelStorm::RumbleTemplate::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::RumbleTemplate: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006be210
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019420b0;

void Global_ShutdownRelease(void)
{
    if (g_obj_019420b0 != 0) {
        g_obj_019420b0->Release(1);
    }
    g_obj_019420b0 = 0;
}
