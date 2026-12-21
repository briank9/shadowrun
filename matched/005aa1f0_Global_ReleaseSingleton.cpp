// STATUS: MATCH
// FUNCTION: 005aa1f0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d04;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d04 != 0) {
        g_obj_01279d04->Release(1);
    }
    g_obj_01279d04 = 0;
}
