// STATUS: MATCH
// NAME: PixelStorm::HighCapacityEmitterRibbonBone::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::HighCapacityEmitterRibbonBone: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006e07f0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019421b0;

void Global_ShutdownRelease(void)
{
    if (g_obj_019421b0 != 0) {
        g_obj_019421b0->Release(1);
    }
    g_obj_019421b0 = 0;
}
