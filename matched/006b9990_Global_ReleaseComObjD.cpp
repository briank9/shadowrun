// STATUS: MATCH
// FUNCTION: 006b9990
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01941a7c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01941a7c != 0) {
        g_obj_01941a7c->Release(1);
    }
    g_obj_01941a7c = 0;
}
