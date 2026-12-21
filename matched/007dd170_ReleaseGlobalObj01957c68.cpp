// STATUS: MATCH
// FUNCTION: 007dd170
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957c68;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957c68 != 0) {
        g_obj_01957c68->Release(1);
    }
    g_obj_01957c68 = 0;
}
