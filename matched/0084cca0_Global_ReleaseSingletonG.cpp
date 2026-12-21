// STATUS: MATCH
// FUNCTION: 0084cca0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195971c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195971c != 0) {
        g_obj_0195971c->Release(1);
    }
    g_obj_0195971c = 0;
}
