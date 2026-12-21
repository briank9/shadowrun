// STATUS: MATCH
// FUNCTION: 00844a80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959700;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959700 != 0) {
        g_obj_01959700->Release(1);
    }
    g_obj_01959700 = 0;
}
