// STATUS: MATCH
// FUNCTION: 00542fd0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_012799a8;

void Global_ShutdownRelease(void)
{
    if (g_obj_012799a8 != 0) {
        g_obj_012799a8->Release(1);
    }
    g_obj_012799a8 = 0;
}
