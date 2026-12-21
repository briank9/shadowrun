// STATUS: MATCH
// FUNCTION: 008e9940
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a0e0;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a0e0 != 0) {
        g_obj_0195a0e0->Release(1);
    }
    g_obj_0195a0e0 = 0;
}
