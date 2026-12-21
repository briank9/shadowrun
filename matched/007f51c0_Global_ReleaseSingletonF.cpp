// STATUS: MATCH
// FUNCTION: 007f51c0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195950c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195950c != 0) {
        g_obj_0195950c->Release(1);
    }
    g_obj_0195950c = 0;
}
