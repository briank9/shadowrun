// STATUS: MATCH
// FUNCTION: 006edca0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942c04;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942c04 != 0) {
        g_obj_01942c04->Release(1);
    }
    g_obj_01942c04 = 0;
}
