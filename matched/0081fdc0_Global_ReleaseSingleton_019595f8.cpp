// STATUS: MATCH
// FUNCTION: 0081fdc0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595f8;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595f8 != 0) {
        g_obj_019595f8->Release(1);
    }
    g_obj_019595f8 = 0;
}
