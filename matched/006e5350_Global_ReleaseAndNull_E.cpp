// STATUS: MATCH
// NAME: PixelStorm::HighCapacityEmitterCube::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::HighCapacityEmitterCube: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006e5350
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019421c4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019421c4 != 0) {
        g_obj_019421c4->Release(1);
    }
    g_obj_019421c4 = 0;
}
