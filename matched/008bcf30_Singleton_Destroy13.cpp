// STATUS: MATCH
// FUNCTION: 008bcf30
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959e40;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959e40 != 0) {
        g_obj_01959e40->Release(1);
    }
    g_obj_01959e40 = 0;
}
