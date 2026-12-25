// STATUS: MATCH
// NAME: PixelStorm::Collider::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::Collider: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006e9aa0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019427c0;

void Global_ShutdownRelease(void)
{
    if (g_obj_019427c0 != 0) {
        g_obj_019427c0->Release(1);
    }
    g_obj_019427c0 = 0;
}
