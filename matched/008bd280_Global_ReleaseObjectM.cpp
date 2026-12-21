// STATUS: MATCH
// FUNCTION: 008bd280
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e44;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e44 != 0) {
        g_obj_01959e44->Release(1);
    }
    g_obj_01959e44 = 0;
}
