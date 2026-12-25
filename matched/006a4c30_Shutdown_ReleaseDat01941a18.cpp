// STATUS: MATCH
// NAME: PixelStorm::Event::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::Event: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006a4c30
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01941a18;

void Global_ShutdownRelease(void)
{
    if (g_obj_01941a18 != 0) {
        g_obj_01941a18->Release(1);
    }
    g_obj_01941a18 = 0;
}
