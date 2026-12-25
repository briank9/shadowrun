// STATUS: MATCH
// NAME: PixelStorm::DirectionalHitTemplate::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::DirectionalHitTemplate: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006be630
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019420c0;

void Global_ShutdownRelease(void)
{
    if (g_obj_019420c0 != 0) {
        g_obj_019420c0->Release(1);
    }
    g_obj_019420c0 = 0;
}
