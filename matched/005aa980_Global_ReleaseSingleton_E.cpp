// STATUS: MATCH
// FUNCTION: 005aa980
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d14;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d14 != 0) {
        g_obj_01279d14->Release(1);
    }
    g_obj_01279d14 = 0;
}
