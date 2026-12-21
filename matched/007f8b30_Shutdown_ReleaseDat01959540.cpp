// STATUS: MATCH
// FUNCTION: 007f8b30
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959540;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959540 != 0) {
        g_obj_01959540->Release(1);
    }
    g_obj_01959540 = 0;
}
