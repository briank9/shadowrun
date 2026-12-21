// STATUS: MATCH
// FUNCTION: 004b2490
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01277a54;

void Global_ShutdownRelease(void)
{
    if (g_obj_01277a54 != 0) {
        g_obj_01277a54->Release(1);
    }
    g_obj_01277a54 = 0;
}
