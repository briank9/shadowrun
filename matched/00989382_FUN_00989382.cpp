// FUNCTION: 0x00989382
// FLAGS: /O2 /Gy /EHsc /MD

typedef void (__cdecl *FnAtExit)(void (__cdecl *)());
typedef void (__cdecl *FnFail)(int);
typedef int (__cdecl *FnInit)(void*, void*, void*, int, void*);

extern int g_195ae1c;
extern int g_195ae18;
extern int g_195aae4;
extern int g_195aae0;
extern char g_195aad4;
extern char g_195aad8;
extern char g_195aad0;
extern FnInit g_198b638;

void __cdecl dtor_989f00();

void __cdecl FUN_00989382()
{
    ((FnAtExit)0x98982e)(dtor_989f00);
    g_195aae4 = g_195ae1c;
    int r = g_198b638(&g_195aad0, &g_195aad8, &g_195aad4, g_195ae18, &g_195aae4);
    g_195aae0 = r;
    if (r < 0) {
        ((FnFail)0x989ed0)(8);
    }
}
