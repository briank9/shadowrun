// STATUS: MATCH
// NAME: PixelStorm::TubeComponent::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::TubeComponent: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006c6650
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942120;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942120 != 0) {
        g_obj_01942120->Release(1);
    }
    g_obj_01942120 = 0;
}
