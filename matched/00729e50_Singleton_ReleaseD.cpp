// STATUS: MATCH
// FUNCTION: 00729e50
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942f94;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942f94 != 0) {
        g_obj_01942f94->Release(1);
    }
    g_obj_01942f94 = 0;
}
