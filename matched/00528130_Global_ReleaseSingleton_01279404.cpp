// STATUS: MATCH
// FUNCTION: 00528130
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279404;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279404 != 0) {
        g_obj_01279404->Release(1);
    }
    g_obj_01279404 = 0;
}
