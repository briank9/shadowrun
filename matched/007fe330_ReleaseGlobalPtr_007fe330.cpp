// STATUS: MATCH
// FUNCTION: 007fe330
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959558;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959558 != 0) {
        g_obj_01959558->Release(1);
    }
    g_obj_01959558 = 0;
}
