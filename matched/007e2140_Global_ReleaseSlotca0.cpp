// STATUS: MATCH
// FUNCTION: 007e2140
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957ca0;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957ca0 != 0) {
        g_obj_01957ca0->Release(1);
    }
    g_obj_01957ca0 = 0;
}
