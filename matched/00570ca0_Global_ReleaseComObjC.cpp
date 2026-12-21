// STATUS: MATCH
// FUNCTION: 00570ca0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279b88;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279b88 != 0) {
        g_obj_01279b88->Release(1);
    }
    g_obj_01279b88 = 0;
}
