// STATUS: MATCH
// FUNCTION: 004ab430
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01277a18;

void Global_ShutdownRelease(void)
{
    if (g_obj_01277a18 != 0) {
        g_obj_01277a18->Release(1);
    }
    g_obj_01277a18 = 0;
}
