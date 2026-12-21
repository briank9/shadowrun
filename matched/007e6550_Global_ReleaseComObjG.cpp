// STATUS: MATCH
// FUNCTION: 007e6550
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957cc8;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957cc8 != 0) {
        g_obj_01957cc8->Release(1);
    }
    g_obj_01957cc8 = 0;
}
