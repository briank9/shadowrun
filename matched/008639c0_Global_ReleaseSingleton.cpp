// STATUS: MATCH
// FUNCTION: 008639c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959cac;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959cac != 0) {
        g_obj_01959cac->Release(1);
    }
    g_obj_01959cac = 0;
}
