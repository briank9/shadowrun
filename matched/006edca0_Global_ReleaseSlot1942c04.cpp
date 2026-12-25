// STATUS: MATCH
// NAME: PixelStorm::ConstantCurve::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::ConstantCurve: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006edca0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942c04;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942c04 != 0) {
        g_obj_01942c04->Release(1);
    }
    g_obj_01942c04 = 0;
}
