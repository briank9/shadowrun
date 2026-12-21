// STATUS: MATCH
// FUNCTION: 00764470
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01954164;

void Global_ShutdownRelease(void)
{
    if (g_obj_01954164 != 0) {
        g_obj_01954164->Release(1);
    }
    g_obj_01954164 = 0;
}
