// STATUS: MATCH
// FUNCTION: 004b47b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01277a68;

void Global_ShutdownRelease(void)
{
    if (g_obj_01277a68 != 0) {
        g_obj_01277a68->Release(1);
    }
    g_obj_01277a68 = 0;
}
