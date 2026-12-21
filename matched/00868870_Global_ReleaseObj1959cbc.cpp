// STATUS: MATCH
// FUNCTION: 00868870
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959cbc;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959cbc != 0) {
        g_obj_01959cbc->Release(1);
    }
    g_obj_01959cbc = 0;
}
