// STATUS: MATCH
// FUNCTION: 00800130
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959560;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959560 != 0) {
        g_obj_01959560->Release(1);
    }
    g_obj_01959560 = 0;
}
