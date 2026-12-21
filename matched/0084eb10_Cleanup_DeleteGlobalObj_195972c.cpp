// STATUS: MATCH
// FUNCTION: 0084eb10
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195972c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195972c != 0) {
        g_obj_0195972c->Release(1);
    }
    g_obj_0195972c = 0;
}
