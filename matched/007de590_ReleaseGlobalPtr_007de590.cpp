// STATUS: MATCH
// FUNCTION: 007de590
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c74;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c74 != 0) {
        g_obj_01957c74->Release(1);
    }
    g_obj_01957c74 = 0;
}
