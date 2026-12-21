// STATUS: MATCH
// FUNCTION: 00871ac0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959cd4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959cd4 != 0) {
        g_obj_01959cd4->Release(1);
    }
    g_obj_01959cd4 = 0;
}
