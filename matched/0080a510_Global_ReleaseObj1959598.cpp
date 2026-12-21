// STATUS: MATCH
// FUNCTION: 0080a510
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959598;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959598 != 0) {
        g_obj_01959598->Release(1);
    }
    g_obj_01959598 = 0;
}
