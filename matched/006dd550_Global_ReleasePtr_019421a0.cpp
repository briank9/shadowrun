// STATUS: MATCH
// NAME: PixelStorm::DebrisEmitter::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::DebrisEmitter: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006dd550
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019421a0;

void Global_ShutdownRelease(void)
{
    if (g_obj_019421a0 != 0) {
        g_obj_019421a0->Release(1);
    }
    g_obj_019421a0 = 0;
}
