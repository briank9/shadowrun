// STATUS: MATCH
// FUNCTION: 008ea0d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a0e4;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a0e4 != 0) {
        g_obj_0195a0e4->Release(1);
    }
    g_obj_0195a0e4 = 0;
}
