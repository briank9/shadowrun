// STATUS: MATCH
// FUNCTION: 0089c2f0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959dc8;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959dc8 != 0) {
        g_obj_01959dc8->Release(1);
    }
    g_obj_01959dc8 = 0;
}
