// STATUS: MATCH
// FUNCTION: 00594020
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279c50;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279c50 != 0) {
        g_obj_01279c50->Release(1);
    }
    g_obj_01279c50 = 0;
}
