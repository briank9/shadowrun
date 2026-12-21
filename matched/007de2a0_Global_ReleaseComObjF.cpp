// STATUS: MATCH
// FUNCTION: 007de2a0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c70;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c70 != 0) {
        g_obj_01957c70->Release(1);
    }
    g_obj_01957c70 = 0;
}
