// STATUS: MATCH
// FUNCTION: 0079f770
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01957964;

void Global_ShutdownRelease(void)
{
    if (g_obj_01957964 != 0) {
        g_obj_01957964->Release(1);
    }
    g_obj_01957964 = 0;
}
