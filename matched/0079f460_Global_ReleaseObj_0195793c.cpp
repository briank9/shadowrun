// STATUS: MATCH
// FUNCTION: 0079f460
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195793c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195793c != 0) {
        g_obj_0195793c->Release(1);
    }
    g_obj_0195793c = 0;
}
