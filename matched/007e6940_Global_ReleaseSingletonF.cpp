// STATUS: MATCH
// FUNCTION: 007e6940
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957ccc;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957ccc != 0) {
        g_obj_01957ccc->Release(1);
    }
    g_obj_01957ccc = 0;
}
