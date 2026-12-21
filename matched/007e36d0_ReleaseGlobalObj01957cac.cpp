// STATUS: MATCH
// FUNCTION: 007e36d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957cac;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957cac != 0) {
        g_obj_01957cac->Release(1);
    }
    g_obj_01957cac = 0;
}
