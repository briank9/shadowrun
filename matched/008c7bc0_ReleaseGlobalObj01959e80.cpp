// STATUS: MATCH
// FUNCTION: 008c7bc0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e80;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e80 != 0) {
        g_obj_01959e80->Release(1);
    }
    g_obj_01959e80 = 0;
}
