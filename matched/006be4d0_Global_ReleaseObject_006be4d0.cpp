// STATUS: MATCH
// NAME: PixelStorm::StickMoveTemplate::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::StickMoveTemplate: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006be4d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019420b8;

void Global_ShutdownRelease(void)
{
    if (g_obj_019420b8 != 0) {
        g_obj_019420b8->Release(1);
    }
    g_obj_019420b8 = 0;
}
