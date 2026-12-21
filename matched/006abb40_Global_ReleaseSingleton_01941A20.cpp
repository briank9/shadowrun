// STATUS: MATCH
// FUNCTION: 006abb40
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01941a20;

void Global_ShutdownRelease(void)
{
    if (g_obj_01941a20 != 0) {
        g_obj_01941a20->Release(1);
    }
    g_obj_01941a20 = 0;
}
