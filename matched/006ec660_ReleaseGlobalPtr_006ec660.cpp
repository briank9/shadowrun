// STATUS: MATCH
// FUNCTION: 006ec660
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942bfc;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942bfc != 0) {
        g_obj_01942bfc->Release(1);
    }
    g_obj_01942bfc = 0;
}
