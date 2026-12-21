// STATUS: MATCH
// FUNCTION: 008087a0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959590;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959590 != 0) {
        g_obj_01959590->Release(1);
    }
    g_obj_01959590 = 0;
}
