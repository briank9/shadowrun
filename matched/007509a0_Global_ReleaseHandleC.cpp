// STATUS: MATCH
// FUNCTION: 007509a0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01953fe4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01953fe4 != 0) {
        g_obj_01953fe4->Release(1);
    }
    g_obj_01953fe4 = 0;
}
