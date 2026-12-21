// STATUS: MATCH
// FUNCTION: 00899ed0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959d8c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959d8c != 0) {
        g_obj_01959d8c->Release(1);
    }
    g_obj_01959d8c = 0;
}
