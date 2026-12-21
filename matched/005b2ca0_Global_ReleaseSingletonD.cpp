// STATUS: MATCH
// FUNCTION: 005b2ca0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d68;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d68 != 0) {
        g_obj_01279d68->Release(1);
    }
    g_obj_01279d68 = 0;
}
