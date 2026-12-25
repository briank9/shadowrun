// STATUS: MATCH
// NAME: PixelStorm::Ballistic::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::Ballistic: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006ea910
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019427c4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019427c4 != 0) {
        g_obj_019427c4->Release(1);
    }
    g_obj_019427c4 = 0;
}
