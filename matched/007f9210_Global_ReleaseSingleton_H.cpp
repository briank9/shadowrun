// STATUS: MATCH
// FUNCTION: 007f9210
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959544;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959544 != 0) {
        g_obj_01959544->Release(1);
    }
    g_obj_01959544 = 0;
}
