// STATUS: MATCH
// NAME: PixelStorm::RandomCurve::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::RandomCurve: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006ec010
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942bf4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942bf4 != 0) {
        g_obj_01942bf4->Release(1);
    }
    g_obj_01942bf4 = 0;
}
