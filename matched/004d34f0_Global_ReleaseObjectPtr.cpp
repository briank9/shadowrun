// STATUS: MATCH
// FUNCTION: 004d34f0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01278d04;

void Global_ShutdownRelease(void)
{
    if (g_obj_01278d04 != 0) {
        g_obj_01278d04->Release(1);
    }
    g_obj_01278d04 = 0;
}
