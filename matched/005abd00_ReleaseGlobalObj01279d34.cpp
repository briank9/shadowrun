// STATUS: MATCH
// FUNCTION: 005abd00
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d34;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d34 != 0) {
        g_obj_01279d34->Release(1);
    }
    g_obj_01279d34 = 0;
}
