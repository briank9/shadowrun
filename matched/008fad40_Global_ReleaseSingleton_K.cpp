// STATUS: MATCH
// FUNCTION: 008fad40
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a128;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a128 != 0) {
        g_obj_0195a128->Release(1);
    }
    g_obj_0195a128 = 0;
}
