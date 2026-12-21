// STATUS: MATCH
// FUNCTION: 004ad590
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01277a24;

void Global_ShutdownRelease(void)
{
    if (g_obj_01277a24 != 0) {
        g_obj_01277a24->Release(1);
    }
    g_obj_01277a24 = 0;
}
