// STATUS: MATCH
// FUNCTION: 006e5ef0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019421c8;

void Global_ShutdownRelease(void)
{
    if (g_obj_019421c8 != 0) {
        g_obj_019421c8->Release(1);
    }
    g_obj_019421c8 = 0;
}
