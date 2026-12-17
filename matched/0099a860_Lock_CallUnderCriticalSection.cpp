// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
void Lock();
void* GetObj();
void Unlock();
struct Mgr { void fn(void*, int, int, int); };
extern Mgr* g_mgr;
// FUNCTION: 0099a860
void fn(int a, int b) {
    Lock();
    void* o = GetObj();
    if (o) g_mgr->fn(o, a, b, 0);
    Unlock();
}
