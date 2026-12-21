// STATUS: MATCH
// FUNCTION: 00881fb0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959d10;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959d10 != 0) {
        g_obj_01959d10->Release(1);
    }
    g_obj_01959d10 = 0;
}
