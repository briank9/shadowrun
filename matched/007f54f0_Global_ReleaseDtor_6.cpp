// STATUS: MATCH
// FUNCTION: 007f54f0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959510;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959510 != 0) {
        g_obj_01959510->Release(1);
    }
    g_obj_01959510 = 0;
}
