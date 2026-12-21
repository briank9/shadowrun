// STATUS: MATCH
// FUNCTION: 00916490
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a1ac;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a1ac != 0) {
        g_obj_0195a1ac->Release(1);
    }
    g_obj_0195a1ac = 0;
}
