// STATUS: MATCH
// FUNCTION: 004b4380
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01277a64;

void Global_ShutdownRelease(void)
{
    if (g_obj_01277a64 != 0) {
        g_obj_01277a64->Release(1);
    }
    g_obj_01277a64 = 0;
}
