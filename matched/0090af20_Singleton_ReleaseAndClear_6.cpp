// STATUS: MATCH
// FUNCTION: 0090af20
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a184;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a184 != 0) {
        g_obj_0195a184->Release(1);
    }
    g_obj_0195a184 = 0;
}
