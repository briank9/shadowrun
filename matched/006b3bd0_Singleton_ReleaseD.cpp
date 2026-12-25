// STATUS: MATCH
// NAME: PixelStorm::HighCapacityComponent::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::HighCapacityComponent: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006b3bd0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01941a5c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01941a5c != 0) {
        g_obj_01941a5c->Release(1);
    }
    g_obj_01941a5c = 0;
}
