// STATUS: MATCH
// FUNCTION: 00565720
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b34;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b34 != 0) {
        g_obj_01279b34->Release(1);
    }
    g_obj_01279b34 = 0;
}
