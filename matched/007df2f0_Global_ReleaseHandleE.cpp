// STATUS: MATCH
// FUNCTION: 007df2f0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c7c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c7c != 0) {
        g_obj_01957c7c->Release(1);
    }
    g_obj_01957c7c = 0;
}
