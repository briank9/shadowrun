// STATUS: MATCH
// FUNCTION: 00828ca0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959640;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959640 != 0) {
        g_obj_01959640->Release(1);
    }
    g_obj_01959640 = 0;
}
