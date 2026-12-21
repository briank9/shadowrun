// STATUS: MATCH
// FUNCTION: 00577c10
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279bd8;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279bd8 != 0) {
        g_obj_01279bd8->Release(1);
    }
    g_obj_01279bd8 = 0;
}
