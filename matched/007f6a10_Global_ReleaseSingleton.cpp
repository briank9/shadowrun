// STATUS: MATCH
// FUNCTION: 007f6a10
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959530;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959530 != 0) {
        g_obj_01959530->Release(1);
    }
    g_obj_01959530 = 0;
}
