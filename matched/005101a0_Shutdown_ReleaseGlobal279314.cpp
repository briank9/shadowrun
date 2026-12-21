// STATUS: MATCH
// FUNCTION: 005101a0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279314;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279314 != 0) {
        g_obj_01279314->Release(1);
    }
    g_obj_01279314 = 0;
}
