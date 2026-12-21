// STATUS: MATCH
// FUNCTION: 00859230
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959750;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959750 != 0) {
        g_obj_01959750->Release(1);
    }
    g_obj_01959750 = 0;
}
