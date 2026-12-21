// STATUS: MATCH
// FUNCTION: 007e07e0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c90;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c90 != 0) {
        g_obj_01957c90->Release(1);
    }
    g_obj_01957c90 = 0;
}
