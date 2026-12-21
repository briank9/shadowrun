// STATUS: MATCH
// FUNCTION: 008a3190
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959dec;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959dec != 0) {
        g_obj_01959dec->Release(1);
    }
    g_obj_01959dec = 0;
}
