// STATUS: MATCH
// FUNCTION: 006eb790
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942bd0;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942bd0 != 0) {
        g_obj_01942bd0->Release(1);
    }
    g_obj_01942bd0 = 0;
}
