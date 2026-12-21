// STATUS: MATCH
// FUNCTION: 008877f0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959d38;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959d38 != 0) {
        g_obj_01959d38->Release(1);
    }
    g_obj_01959d38 = 0;
}
