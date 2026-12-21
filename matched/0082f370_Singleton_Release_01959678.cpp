// STATUS: MATCH
// FUNCTION: 0082f370
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959678;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959678 != 0) {
        g_obj_01959678->Release(1);
    }
    g_obj_01959678 = 0;
}
