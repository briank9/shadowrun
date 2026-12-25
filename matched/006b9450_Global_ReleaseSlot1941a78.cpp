// STATUS: MATCH
// NAME: PixelStorm::Tracer::UnregisterClass
// DOES: [Effects] Takes back the registration of the class PixelStorm::Tracer: destroys its class entry and clears the global pointer to it.
// FUNCTION: 006b9450
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01941a78;

void Global_ShutdownRelease(void)
{
    if (g_obj_01941a78 != 0) {
        g_obj_01941a78->Release(1);
    }
    g_obj_01941a78 = 0;
}
