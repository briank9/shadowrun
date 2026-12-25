// STATUS: MATCH
// NAME: PixelStorm::TracerInstance::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::TracerInstance: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006b6ec0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01941a68;

void Global_ShutdownRelease(void)
{
    if (g_obj_01941a68 != 0) {
        g_obj_01941a68->Release(1);
    }
    g_obj_01941a68 = 0;
}
