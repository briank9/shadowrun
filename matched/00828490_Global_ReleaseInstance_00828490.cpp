// STATUS: MATCH
// FUNCTION: 00828490
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959634;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959634 != 0) {
        g_obj_01959634->Release(1);
    }
    g_obj_01959634 = 0;
}
