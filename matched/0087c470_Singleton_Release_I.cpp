// STATUS: MATCH
// FUNCTION: 0087c470
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959cfc;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959cfc != 0) {
        g_obj_01959cfc->Release(1);
    }
    g_obj_01959cfc = 0;
}
