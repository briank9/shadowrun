// STATUS: MATCH
// NAME: PixelStorm::Wiggler::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::Wiggler: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006e85e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019427ac;

void Global_ShutdownRelease(void)
{
    if (g_obj_019427ac != 0) {
        g_obj_019427ac->Release(1);
    }
    g_obj_019427ac = 0;
}
