// STATUS: MATCH
// NAME: PixelStorm::HighCapacityEmitterSphere::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::HighCapacityEmitterSphere: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006e4550
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019421c0;

void Global_ShutdownRelease(void)
{
    if (g_obj_019421c0 != 0) {
        g_obj_019421c0->Release(1);
    }
    g_obj_019421c0 = 0;
}
