// STATUS: MATCH
// FUNCTION: 004f7400
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279210;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279210 != 0) {
        g_obj_01279210->Release(1);
    }
    g_obj_01279210 = 0;
}
