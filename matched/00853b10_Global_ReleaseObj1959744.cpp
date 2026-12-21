// STATUS: MATCH
// FUNCTION: 00853b10
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959744;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959744 != 0) {
        g_obj_01959744->Release(1);
    }
    g_obj_01959744 = 0;
}
