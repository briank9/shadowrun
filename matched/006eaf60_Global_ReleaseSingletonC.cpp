// STATUS: MATCH
// FUNCTION: 006eaf60
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942bc8;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942bc8 != 0) {
        g_obj_01942bc8->Release(1);
    }
    g_obj_01942bc8 = 0;
}
