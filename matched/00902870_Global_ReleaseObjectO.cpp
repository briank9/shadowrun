// STATUS: MATCH
// FUNCTION: 00902870
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a168;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a168 != 0) {
        g_obj_0195a168->Release(1);
    }
    g_obj_0195a168 = 0;
}
