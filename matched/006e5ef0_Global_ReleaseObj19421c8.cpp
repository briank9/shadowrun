// STATUS: MATCH
// NAME: PixelStorm::HighCapacityEmitter::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::HighCapacityEmitter: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006e5ef0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019421c8;

void Global_ShutdownRelease(void)
{
    if (g_obj_019421c8 != 0) {
        g_obj_019421c8->Release(1);
    }
    g_obj_019421c8 = 0;
}
