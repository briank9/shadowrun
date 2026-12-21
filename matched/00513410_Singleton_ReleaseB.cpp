// STATUS: MATCH
// FUNCTION: 00513410
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279330;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279330 != 0) {
        g_obj_01279330->Release(1);
    }
    g_obj_01279330 = 0;
}
