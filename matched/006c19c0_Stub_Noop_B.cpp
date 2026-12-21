// STATUS: MATCH
// FUNCTION: 006c19c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0194210c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0194210c != 0) {
        g_obj_0194210c->Release(1);
    }
    g_obj_0194210c = 0;
}
