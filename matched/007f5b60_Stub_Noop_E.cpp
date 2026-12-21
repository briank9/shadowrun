// STATUS: MATCH
// FUNCTION: 007f5b60
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959518;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959518 != 0) {
        g_obj_01959518->Release(1);
    }
    g_obj_01959518 = 0;
}
