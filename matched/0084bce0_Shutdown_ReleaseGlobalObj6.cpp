// STATUS: MATCH
// FUNCTION: 0084bce0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959708;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959708 != 0) {
        g_obj_01959708->Release(1);
    }
    g_obj_01959708 = 0;
}
