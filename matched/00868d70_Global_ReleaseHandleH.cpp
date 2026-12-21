// STATUS: MATCH
// FUNCTION: 00868d70
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959cc0;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959cc0 != 0) {
        g_obj_01959cc0->Release(1);
    }
    g_obj_01959cc0 = 0;
}
