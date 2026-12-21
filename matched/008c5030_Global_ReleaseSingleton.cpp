// STATUS: MATCH
// FUNCTION: 008c5030
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e68;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e68 != 0) {
        g_obj_01959e68->Release(1);
    }
    g_obj_01959e68 = 0;
}
