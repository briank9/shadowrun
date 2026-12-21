// STATUS: MATCH
// FUNCTION: 007fdfe0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959554;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959554 != 0) {
        g_obj_01959554->Release(1);
    }
    g_obj_01959554 = 0;
}
