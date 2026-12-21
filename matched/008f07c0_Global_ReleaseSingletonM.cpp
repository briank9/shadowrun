// STATUS: MATCH
// FUNCTION: 008f07c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a0f8;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a0f8 != 0) {
        g_obj_0195a0f8->Release(1);
    }
    g_obj_0195a0f8 = 0;
}
