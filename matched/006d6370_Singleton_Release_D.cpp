// STATUS: MATCH
// FUNCTION: 006d6370
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942178;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942178 != 0) {
        g_obj_01942178->Release(1);
    }
    g_obj_01942178 = 0;
}
