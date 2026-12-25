// STATUS: MATCH
// NAME: PixelStorm::BakedModule::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::BakedModule: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006b9030
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01941a74;

void Global_ShutdownRelease(void)
{
    if (g_obj_01941a74 != 0) {
        g_obj_01941a74->Release(1);
    }
    g_obj_01941a74 = 0;
}
