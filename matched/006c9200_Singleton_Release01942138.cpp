// STATUS: MATCH
// FUNCTION: 006c9200
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01942138;

void Global_ShutdownRelease(void)
{
    if (g_obj_01942138 != 0) {
        g_obj_01942138->Release(1);
    }
    g_obj_01942138 = 0;
}
