// STATUS: MATCH
// NAME: PixelStorm::Drag::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::Drag: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006e9250
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019427b8;

void Global_ShutdownRelease(void)
{
    if (g_obj_019427b8 != 0) {
        g_obj_019427b8->Release(1);
    }
    g_obj_019427b8 = 0;
}
