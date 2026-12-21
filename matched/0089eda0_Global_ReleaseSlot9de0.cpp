// STATUS: MATCH
// FUNCTION: 0089eda0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959de0;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959de0 != 0) {
        g_obj_01959de0->Release(1);
    }
    g_obj_01959de0 = 0;
}
