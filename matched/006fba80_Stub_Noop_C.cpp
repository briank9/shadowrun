// STATUS: MATCH
// FUNCTION: 006fba80
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942c1c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942c1c != 0) {
        g_obj_01942c1c->Release(1);
    }
    g_obj_01942c1c = 0;
}
