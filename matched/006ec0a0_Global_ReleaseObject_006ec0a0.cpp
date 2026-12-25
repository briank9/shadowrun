// STATUS: MATCH
// NAME: PixelStorm::BinaryCurve::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::BinaryCurve: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006ec0a0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942bf8;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942bf8 != 0) {
        g_obj_01942bf8->Release(1);
    }
    g_obj_01942bf8 = 0;
}
