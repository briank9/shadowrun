// STATUS: MATCH
// FUNCTION: 006b14d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01941a54;

void Global_ShutdownRelease(void)
{
    if (g_obj_01941a54 != 0) {
        g_obj_01941a54->Release(1);
    }
    g_obj_01941a54 = 0;
}
