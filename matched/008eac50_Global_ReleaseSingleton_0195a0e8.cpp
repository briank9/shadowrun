// STATUS: MATCH
// FUNCTION: 008eac50
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a0e8;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a0e8 != 0) {
        g_obj_0195a0e8->Release(1);
    }
    g_obj_0195a0e8 = 0;
}
