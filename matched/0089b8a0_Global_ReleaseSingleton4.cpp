// STATUS: MATCH
// FUNCTION: 0089b8a0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959db8;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959db8 != 0) {
        g_obj_01959db8->Release(1);
    }
    g_obj_01959db8 = 0;
}
