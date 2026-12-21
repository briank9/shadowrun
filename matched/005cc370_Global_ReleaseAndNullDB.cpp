// STATUS: MATCH
// FUNCTION: 005cc370
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279db8;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279db8 != 0) {
        g_obj_01279db8->Release(1);
    }
    g_obj_01279db8 = 0;
}
