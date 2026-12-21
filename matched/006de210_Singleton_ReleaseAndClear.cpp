// STATUS: MATCH
// FUNCTION: 006de210
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019421a4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019421a4 != 0) {
        g_obj_019421a4->Release(1);
    }
    g_obj_019421a4 = 0;
}
