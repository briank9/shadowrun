// STATUS: MATCH
// FUNCTION: 00906030
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a16c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a16c != 0) {
        g_obj_0195a16c->Release(1);
    }
    g_obj_0195a16c = 0;
}
