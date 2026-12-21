// STATUS: MATCH
// FUNCTION: 00590790
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01279c44;

void Global_ShutdownRelease(void)
{
    if (g_obj_01279c44 != 0) {
        g_obj_01279c44->Release(1);
    }
    g_obj_01279c44 = 0;
}
