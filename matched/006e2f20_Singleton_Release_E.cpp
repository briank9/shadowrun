// STATUS: MATCH
// NAME: PixelStorm::HighCapacityEmitterBone::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::HighCapacityEmitterBone: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006e2f20
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019421bc;

void Global_ShutdownRelease(void)
{
    if (g_obj_019421bc != 0) {
        g_obj_019421bc->Release(1);
    }
    g_obj_019421bc = 0;
}
