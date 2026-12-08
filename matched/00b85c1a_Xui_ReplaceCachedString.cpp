// STATUS: 29.6% old-value register and push order in the cached-string swap differ
// FLAGS: /O1 /Gy
void __stdcall Global_ReleaseAndNotify(void);
int __stdcall FUN_00b75ba6(unsigned int v);
extern int DAT_01988684;
extern int* DAT_019872a4;

// FUNCTION: 00b85c1a
int __stdcall Xui_ReplaceCachedString(unsigned int param_1)
{
    int old = DAT_01988684;
    if (DAT_01988684 != 0) {
        Global_ReleaseAndNotify();
    }
    DAT_01988684 = FUN_00b75ba6(param_1);
    if (DAT_019872a4 != 0) {
        typedef void (__stdcall *Fn)(int*, int);
        Fn f = (Fn)((*(void***)DAT_019872a4)[4]);
        f(DAT_019872a4, DAT_01988684);
    }
    return old;
}
