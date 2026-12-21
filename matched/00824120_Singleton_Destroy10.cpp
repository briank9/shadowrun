// STATUS: MATCH
// FUNCTION: 00824120
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959614;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959614 != 0) {
        g_obj_01959614->Release(1);
    }
    g_obj_01959614 = 0;
}
