// STATUS: MATCH
// FUNCTION: 00767560
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195417c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195417c != 0) {
        g_obj_0195417c->Release(1);
    }
    g_obj_0195417c = 0;
}
