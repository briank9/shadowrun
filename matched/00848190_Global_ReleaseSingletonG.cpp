// STATUS: MATCH
// FUNCTION: 00848190
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959704;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959704 != 0) {
        g_obj_01959704->Release(1);
    }
    g_obj_01959704 = 0;
}
