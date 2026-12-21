// STATUS: MATCH
// FUNCTION: 0081f840
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_019595f0;

void Global_ShutdownRelease(void)
{
    if (g_obj_019595f0 != 0) {
        g_obj_019595f0->Release(1);
    }
    g_obj_019595f0 = 0;
}
