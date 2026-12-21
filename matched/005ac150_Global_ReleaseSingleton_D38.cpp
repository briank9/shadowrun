// STATUS: MATCH
// FUNCTION: 005ac150
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279d38;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279d38 != 0) {
        g_obj_01279d38->Release(1);
    }
    g_obj_01279d38 = 0;
}
