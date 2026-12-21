// STATUS: MATCH
// FUNCTION: 006b8bb0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01941a70;

void Global_ShutdownRelease(void)
{
    if (g_obj_01941a70 != 0) {
        g_obj_01941a70->Release(1);
    }
    g_obj_01941a70 = 0;
}
