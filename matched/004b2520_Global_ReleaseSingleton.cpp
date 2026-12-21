// STATUS: MATCH
// FUNCTION: 004b2520
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01277a58;

void Global_ShutdownRelease(void)
{
    if (g_obj_01277a58 != 0) {
        g_obj_01277a58->Release(1);
    }
    g_obj_01277a58 = 0;
}
