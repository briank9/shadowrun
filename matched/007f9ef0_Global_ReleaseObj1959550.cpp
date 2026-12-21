// STATUS: MATCH
// FUNCTION: 007f9ef0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959550;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959550 != 0) {
        g_obj_01959550->Release(1);
    }
    g_obj_01959550 = 0;
}
