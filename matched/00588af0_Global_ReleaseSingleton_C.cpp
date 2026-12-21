// STATUS: MATCH
// FUNCTION: 00588af0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279c20;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279c20 != 0) {
        g_obj_01279c20->Release(1);
    }
    g_obj_01279c20 = 0;
}
