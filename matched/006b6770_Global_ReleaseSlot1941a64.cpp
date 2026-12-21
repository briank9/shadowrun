// STATUS: MATCH
// FUNCTION: 006b6770
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01941a64;

void Global_ShutdownRelease(void)
{
    if (g_obj_01941a64 != 0) {
        g_obj_01941a64->Release(1);
    }
    g_obj_01941a64 = 0;
}
