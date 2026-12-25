// STATUS: MATCH
// NAME: PixelStorm::ClusterComponent::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::ClusterComponent: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006c4420
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0194211c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0194211c != 0) {
        g_obj_0194211c->Release(1);
    }
    g_obj_0194211c = 0;
}
