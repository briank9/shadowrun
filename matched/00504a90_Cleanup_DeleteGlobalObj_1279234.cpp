// STATUS: MATCH
// FUNCTION: 00504a90
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279234;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279234 != 0) {
        g_obj_01279234->Release(1);
    }
    g_obj_01279234 = 0;
}
