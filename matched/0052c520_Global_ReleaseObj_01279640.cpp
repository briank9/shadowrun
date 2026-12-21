// STATUS: MATCH
// FUNCTION: 0052c520
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279640;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279640 != 0) {
        g_obj_01279640->Release(1);
    }
    g_obj_01279640 = 0;
}
