// STATUS: MATCH
// FUNCTION: 0082c510
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959650;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959650 != 0) {
        g_obj_01959650->Release(1);
    }
    g_obj_01959650 = 0;
}
