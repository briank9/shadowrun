// STATUS: MATCH
// FUNCTION: 008fccf0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_0195a14c;

void Global_ShutdownRelease(void)
{
    if (g_obj_0195a14c != 0) {
        g_obj_0195a14c->Release(1);
    }
    g_obj_0195a14c = 0;
}
