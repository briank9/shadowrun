// STATUS: MATCH
// NAME: PixelStorm::Beam::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::Beam: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006dad20
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942190;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942190 != 0) {
        g_obj_01942190->Release(1);
    }
    g_obj_01942190 = 0;
}
