// STATUS: MATCH
// FUNCTION: 005190b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279338;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279338 != 0) {
        g_obj_01279338->Release(1);
    }
    g_obj_01279338 = 0;
}
