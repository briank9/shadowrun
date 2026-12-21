// STATUS: MATCH
// FUNCTION: 007a27e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957970;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957970 != 0) {
        g_obj_01957970->Release(1);
    }
    g_obj_01957970 = 0;
}
