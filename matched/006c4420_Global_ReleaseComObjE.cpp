// STATUS: MATCH
// FUNCTION: 006c4420
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0194211c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0194211c != 0) {
        g_obj_0194211c->Release(1);
    }
    g_obj_0194211c = 0;
}
