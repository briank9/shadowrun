// STATUS: MATCH
// FUNCTION: 004fa920
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279218;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279218 != 0) {
        g_obj_01279218->Release(1);
    }
    g_obj_01279218 = 0;
}
