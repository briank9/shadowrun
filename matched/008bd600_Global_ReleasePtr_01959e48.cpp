// STATUS: MATCH
// FUNCTION: 008bd600
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e48;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e48 != 0) {
        g_obj_01959e48->Release(1);
    }
    g_obj_01959e48 = 0;
}
