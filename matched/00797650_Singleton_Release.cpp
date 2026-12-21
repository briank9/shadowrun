// STATUS: MATCH
// FUNCTION: 00797650
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957928;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957928 != 0) {
        g_obj_01957928->Release(1);
    }
    g_obj_01957928 = 0;
}
