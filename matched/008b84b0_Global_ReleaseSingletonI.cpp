// STATUS: MATCH
// FUNCTION: 008b84b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e20;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e20 != 0) {
        g_obj_01959e20->Release(1);
    }
    g_obj_01959e20 = 0;
}
