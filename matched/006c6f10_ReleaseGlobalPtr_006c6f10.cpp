// STATUS: MATCH
// FUNCTION: 006c6f10
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942128;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942128 != 0) {
        g_obj_01942128->Release(1);
    }
    g_obj_01942128 = 0;
}
