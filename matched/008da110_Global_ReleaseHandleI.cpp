// STATUS: MATCH
// FUNCTION: 008da110
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959f38;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959f38 != 0) {
        g_obj_01959f38->Release(1);
    }
    g_obj_01959f38 = 0;
}
