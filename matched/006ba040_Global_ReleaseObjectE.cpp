// STATUS: MATCH
// FUNCTION: 006ba040
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01941a84;

void Global_ShutdownRelease(void)
{
    if (g_obj_01941a84 != 0) {
        g_obj_01941a84->Release(1);
    }
    g_obj_01941a84 = 0;
}
