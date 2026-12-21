// STATUS: MATCH
// FUNCTION: 006ac050
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01941a2c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01941a2c != 0) {
        g_obj_01941a2c->Release(1);
    }
    g_obj_01941a2c = 0;
}
