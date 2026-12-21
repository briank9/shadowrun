// STATUS: MATCH
// FUNCTION: 004eec20
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279084;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279084 != 0) {
        g_obj_01279084->Release(1);
    }
    g_obj_01279084 = 0;
}
