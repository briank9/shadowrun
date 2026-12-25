// STATUS: MATCH
// NAME: PixelStorm::BakedInstance::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::BakedInstance: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006b6770
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01941a64;

void Global_ShutdownRelease(void)
{
    if (g_obj_01941a64 != 0) {
        g_obj_01941a64->Release(1);
    }
    g_obj_01941a64 = 0;
}
