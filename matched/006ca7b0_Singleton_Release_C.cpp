// STATUS: MATCH
// FUNCTION: 006ca7b0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0194213c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0194213c != 0) {
        g_obj_0194213c->Release(1);
    }
    g_obj_0194213c = 0;
}
