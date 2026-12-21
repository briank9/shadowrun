// STATUS: MATCH
// FUNCTION: 0082e040
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01959668;

void Global_ShutdownRelease(void)
{
    if (g_obj_01959668 != 0) {
        g_obj_01959668->Release(1);
    }
    g_obj_01959668 = 0;
}
