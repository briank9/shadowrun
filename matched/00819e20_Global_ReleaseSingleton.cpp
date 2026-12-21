// STATUS: MATCH
// FUNCTION: 00819e20
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595e8;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595e8 != 0) {
        g_obj_019595e8->Release(1);
    }
    g_obj_019595e8 = 0;
}
