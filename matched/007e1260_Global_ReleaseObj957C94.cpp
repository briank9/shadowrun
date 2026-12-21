// STATUS: MATCH
// FUNCTION: 007e1260
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c94;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c94 != 0) {
        g_obj_01957c94->Release(1);
    }
    g_obj_01957c94 = 0;
}
