// STATUS: MATCH
// FUNCTION: 008106e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595b0;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595b0 != 0) {
        g_obj_019595b0->Release(1);
    }
    g_obj_019595b0 = 0;
}
