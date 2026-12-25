// STATUS: MATCH
// NAME: PixelStorm::ProjectionComponent::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::ProjectionComponent: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006c3680
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942110;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942110 != 0) {
        g_obj_01942110->Release(1);
    }
    g_obj_01942110 = 0;
}
