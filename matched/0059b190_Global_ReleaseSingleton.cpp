// STATUS: MATCH
// FUNCTION: 0059b190
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279c64;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279c64 != 0) {
        g_obj_01279c64->Release(1);
    }
    g_obj_01279c64 = 0;
}
