// STATUS: MATCH
// FUNCTION: 0076a290
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_obj_01954194;

void Global_ShutdownRelease(void)
{
    if (g_obj_01954194 != 0) {
        g_obj_01954194->Release(1);
    }
    g_obj_01954194 = 0;
}
