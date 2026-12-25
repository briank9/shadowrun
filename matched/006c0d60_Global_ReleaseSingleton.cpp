// STATUS: MATCH
// NAME: PixelStorm::Specification::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::Specification: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006c0d60
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942108;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942108 != 0) {
        g_obj_01942108->Release(1);
    }
    g_obj_01942108 = 0;
}
