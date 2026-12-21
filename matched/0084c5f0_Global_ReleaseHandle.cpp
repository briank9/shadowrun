// STATUS: MATCH
// FUNCTION: 0084c5f0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959714;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959714 != 0) {
        g_obj_01959714->Release(1);
    }
    g_obj_01959714 = 0;
}
