// STATUS: MATCH
// FUNCTION: 0089d120
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959dd4;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959dd4 != 0) {
        g_obj_01959dd4->Release(1);
    }
    g_obj_01959dd4 = 0;
}
