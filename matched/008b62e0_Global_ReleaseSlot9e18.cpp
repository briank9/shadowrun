// STATUS: MATCH
// FUNCTION: 008b62e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e18;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e18 != 0) {
        g_obj_01959e18->Release(1);
    }
    g_obj_01959e18 = 0;
}
