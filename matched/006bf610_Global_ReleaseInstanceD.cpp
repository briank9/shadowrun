// STATUS: MATCH
// NAME: PixelStorm::Event::Model::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::Event::Model: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006bf610
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942104;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942104 != 0) {
        g_obj_01942104->Release(1);
    }
    g_obj_01942104 = 0;
}
