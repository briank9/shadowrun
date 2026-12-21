// STATUS: MATCH
// FUNCTION: 008065d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959584;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959584 != 0) {
        g_obj_01959584->Release(1);
    }
    g_obj_01959584 = 0;
}
