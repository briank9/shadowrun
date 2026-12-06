// STATUS: MATCH
// FUNCTION: 004733d0
struct GlobalObj {
    virtual void Release(int flags);
};
extern GlobalObj* g_releaseObj_01268d44;

void Shutdown_ReleaseDat01268d44(void)
{
    if (g_releaseObj_01268d44 != 0) {
        g_releaseObj_01268d44->Release(1);
        g_releaseObj_01268d44 = 0;
    }
    return;
}
