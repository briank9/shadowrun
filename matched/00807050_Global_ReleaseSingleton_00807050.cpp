// STATUS: MATCH
// FUNCTION: 00807050
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959588;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959588 != 0) {
        g_obj_01959588->Release(1);
    }
    g_obj_01959588 = 0;
}
