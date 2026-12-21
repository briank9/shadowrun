// STATUS: MATCH
// FUNCTION: 005b2730
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d64;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d64 != 0) {
        g_obj_01279d64->Release(1);
    }
    g_obj_01279d64 = 0;
}
