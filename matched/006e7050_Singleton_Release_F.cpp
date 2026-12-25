// STATUS: MATCH
// NAME: PixelStorm::Flocking::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::Flocking: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006e7050
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019427a8;

void Global_ShutdownRelease(void)
{
    if (g_obj_019427a8 != 0) {
        g_obj_019427a8->Release(1);
    }
    g_obj_019427a8 = 0;
}
