// STATUS: MATCH
// NAME: PixelStorm::Layer::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::Layer: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006b9db0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01941a80;

void Global_ShutdownRelease(void)
{
    if (g_obj_01941a80 != 0) {
        g_obj_01941a80->Release(1);
    }
    g_obj_01941a80 = 0;
}
