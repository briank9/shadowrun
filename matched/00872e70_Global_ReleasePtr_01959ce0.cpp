// STATUS: MATCH
// FUNCTION: 00872e70
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959ce0;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959ce0 != 0) {
        g_obj_01959ce0->Release(1);
    }
    g_obj_01959ce0 = 0;
}
