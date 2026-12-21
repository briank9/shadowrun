// STATUS: MATCH
// FUNCTION: 0056e010
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b70;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b70 != 0) {
        g_obj_01279b70->Release(1);
    }
    g_obj_01279b70 = 0;
}
