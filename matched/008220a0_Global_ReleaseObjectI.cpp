// STATUS: MATCH
// FUNCTION: 008220a0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959600;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959600 != 0) {
        g_obj_01959600->Release(1);
    }
    g_obj_01959600 = 0;
}
