// STATUS: MATCH
// FUNCTION: 00825a60
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959628;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959628 != 0) {
        g_obj_01959628->Release(1);
    }
    g_obj_01959628 = 0;
}
