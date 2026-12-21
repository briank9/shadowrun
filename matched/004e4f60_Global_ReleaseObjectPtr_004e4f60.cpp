// STATUS: MATCH
// FUNCTION: 004e4f60
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279054;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279054 != 0) {
        g_obj_01279054->Release(1);
    }
    g_obj_01279054 = 0;
}
