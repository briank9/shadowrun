// STATUS: MATCH
// NAME: PixelStorm::Function::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::Function: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006b14d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01941a54;

void Global_ShutdownRelease(void)
{
    if (g_obj_01941a54 != 0) {
        g_obj_01941a54->Release(1);
    }
    g_obj_01941a54 = 0;
}
