// STATUS: MATCH
// FUNCTION: 008196d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595e4;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595e4 != 0) {
        g_obj_019595e4->Release(1);
    }
    g_obj_019595e4 = 0;
}
