// STATUS: MATCH (rescored Dec 16 by current check.py; old note: 0.0% (not yet checked))
struct SingletonObj { virtual void Release(int flags); virtual void s1(); };
extern SingletonObj* g_singletonMain;
void __cdecl Singleton_ReleaseHelper();
// FUNCTION: 004e4d90
void __cdecl Singleton_ReleaseMain() {
    Singleton_ReleaseHelper();
    SingletonObj* p = g_singletonMain;
    if (p != 0) p->Release(1);
    g_singletonMain = 0;
}
