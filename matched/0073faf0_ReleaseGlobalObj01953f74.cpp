// STATUS: MATCH
// FUNCTION: 0073faf0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01953f74;

void Global_ShutdownRelease(void)
{
    if (g_obj_01953f74 != 0) {
        g_obj_01953f74->Release(1);
    }
    g_obj_01953f74 = 0;
}
