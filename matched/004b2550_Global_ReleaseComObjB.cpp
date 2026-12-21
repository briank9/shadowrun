// STATUS: MATCH
// FUNCTION: 004b2550
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01277a5c;

void Global_ShutdownRelease(void)
{
    if (g_obj_01277a5c != 0) {
        g_obj_01277a5c->Release(1);
    }
    g_obj_01277a5c = 0;
}
