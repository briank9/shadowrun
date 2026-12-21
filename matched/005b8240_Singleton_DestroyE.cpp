// STATUS: MATCH
// FUNCTION: 005b8240
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d78;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d78 != 0) {
        g_obj_01279d78->Release(1);
    }
    g_obj_01279d78 = 0;
}
