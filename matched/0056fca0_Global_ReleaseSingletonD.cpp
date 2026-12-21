// STATUS: MATCH
// FUNCTION: 0056fca0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b74;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b74 != 0) {
        g_obj_01279b74->Release(1);
    }
    g_obj_01279b74 = 0;
}
