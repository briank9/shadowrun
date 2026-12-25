// STATUS: MATCH
// NAME: PixelStorm::HighCapacityEmitterRibbon::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::HighCapacityEmitterRibbon: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006e1ad0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019421b4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019421b4 != 0) {
        g_obj_019421b4->Release(1);
    }
    g_obj_019421b4 = 0;
}
