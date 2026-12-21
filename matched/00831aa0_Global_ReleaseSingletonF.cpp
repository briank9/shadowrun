// STATUS: MATCH
// FUNCTION: 00831aa0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959684;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959684 != 0) {
        g_obj_01959684->Release(1);
    }
    g_obj_01959684 = 0;
}
