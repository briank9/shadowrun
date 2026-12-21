// STATUS: MATCH
// FUNCTION: 007f58e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959514;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959514 != 0) {
        g_obj_01959514->Release(1);
    }
    g_obj_01959514 = 0;
}
