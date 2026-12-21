// STATUS: MATCH
// FUNCTION: 00536090
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279828;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279828 != 0) {
        g_obj_01279828->Release(1);
    }
    g_obj_01279828 = 0;
}
