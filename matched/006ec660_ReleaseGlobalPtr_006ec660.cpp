// STATUS: MATCH
// NAME: PixelStorm::KeyedCurve::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::KeyedCurve: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006ec660
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942bfc;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942bfc != 0) {
        g_obj_01942bfc->Release(1);
    }
    g_obj_01942bfc = 0;
}
