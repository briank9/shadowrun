// STATUS: MATCH
// FUNCTION: 008ad110
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959dfc;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959dfc != 0) {
        g_obj_01959dfc->Release(1);
    }
    g_obj_01959dfc = 0;
}
