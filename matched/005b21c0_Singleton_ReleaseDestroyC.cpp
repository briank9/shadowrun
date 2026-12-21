// STATUS: MATCH
// FUNCTION: 005b21c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d60;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d60 != 0) {
        g_obj_01279d60->Release(1);
    }
    g_obj_01279d60 = 0;
}
