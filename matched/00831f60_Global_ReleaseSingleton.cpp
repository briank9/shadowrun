// STATUS: MATCH
// FUNCTION: 00831f60
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959694;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959694 != 0) {
        g_obj_01959694->Release(1);
    }
    g_obj_01959694 = 0;
}
