// STATUS: MATCH
// NAME: PixelStorm::HighCapacityEmitterPointList::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::HighCapacityEmitterPointList: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006e2090
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019421b8;

void Global_ShutdownRelease(void)
{
    if (g_obj_019421b8 != 0) {
        g_obj_019421b8->Release(1);
    }
    g_obj_019421b8 = 0;
}
