// STATUS: MATCH
// NAME: PixelStorm::ShapeComponent::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::ShapeComponent: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006c3f90
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942118;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942118 != 0) {
        g_obj_01942118->Release(1);
    }
    g_obj_01942118 = 0;
}
