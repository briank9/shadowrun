// STATUS: MATCH
// FUNCTION: 005a9d80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279cfc;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279cfc != 0) {
        g_obj_01279cfc->Release(1);
    }
    g_obj_01279cfc = 0;
}
