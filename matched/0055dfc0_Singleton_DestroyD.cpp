// STATUS: MATCH
// FUNCTION: 0055dfc0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b04;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b04 != 0) {
        g_obj_01279b04->Release(1);
    }
    g_obj_01279b04 = 0;
}
