// STATUS: MATCH
// FUNCTION: 008c1270
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e60;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e60 != 0) {
        g_obj_01959e60->Release(1);
    }
    g_obj_01959e60 = 0;
}
