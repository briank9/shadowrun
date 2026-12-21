// STATUS: MATCH
// FUNCTION: 0084f420
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959734;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959734 != 0) {
        g_obj_01959734->Release(1);
    }
    g_obj_01959734 = 0;
}
