// STATUS: MATCH
// FUNCTION: 0091e8f0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a1d8;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a1d8 != 0) {
        g_obj_0195a1d8->Release(1);
    }
    g_obj_0195a1d8 = 0;
}
