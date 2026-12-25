// STATUS: MATCH
// NAME: PixelStorm::SplineCurve::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::SplineCurve: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006ed8e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942c00;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942c00 != 0) {
        g_obj_01942c00->Release(1);
    }
    g_obj_01942c00 = 0;
}
