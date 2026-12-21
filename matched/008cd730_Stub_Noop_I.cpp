// STATUS: MATCH
// FUNCTION: 008cd730
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959ea0;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959ea0 != 0) {
        g_obj_01959ea0->Release(1);
    }
    g_obj_01959ea0 = 0;
}
