// STATUS: MATCH
// FUNCTION: 008859d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959d24;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959d24 != 0) {
        g_obj_01959d24->Release(1);
    }
    g_obj_01959d24 = 0;
}
