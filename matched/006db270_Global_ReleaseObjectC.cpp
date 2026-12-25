// STATUS: MATCH
// NAME: PixelStorm::Trail::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::Trail: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006db270
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942194;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942194 != 0) {
        g_obj_01942194->Release(1);
    }
    g_obj_01942194 = 0;
}
