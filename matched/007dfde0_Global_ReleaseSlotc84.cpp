// STATUS: MATCH
// FUNCTION: 007dfde0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c84;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c84 != 0) {
        g_obj_01957c84->Release(1);
    }
    g_obj_01957c84 = 0;
}
