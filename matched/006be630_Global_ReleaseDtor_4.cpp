// STATUS: MATCH
// FUNCTION: 006be630
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019420c0;

void Global_ShutdownRelease(void)
{
    if (g_obj_019420c0 != 0) {
        g_obj_019420c0->Release(1);
    }
    g_obj_019420c0 = 0;
}
