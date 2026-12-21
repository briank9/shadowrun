// STATUS: MATCH
// FUNCTION: 006d5740
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942174;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942174 != 0) {
        g_obj_01942174->Release(1);
    }
    g_obj_01942174 = 0;
}
