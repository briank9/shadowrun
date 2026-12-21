// STATUS: MATCH
// FUNCTION: 006dd550
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019421a0;

void Global_ShutdownRelease(void)
{
    if (g_obj_019421a0 != 0) {
        g_obj_019421a0->Release(1);
    }
    g_obj_019421a0 = 0;
}
