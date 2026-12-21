// STATUS: MATCH
// FUNCTION: 008c12c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e64;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e64 != 0) {
        g_obj_01959e64->Release(1);
    }
    g_obj_01959e64 = 0;
}
