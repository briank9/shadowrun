// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Starts the menu system: creates its manager and sets picture size, language and look.
// NAME: CXUISceneManager::CreateAndStart
#include <new>
#include <string.h>
#pragma intrinsic(memset)
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_xuiHeap;
void __stdcall XOrdinal652(int a);

struct InitParams { int size; int a; int b; };

struct CXuiModule {
    char pad_0[0x38];
    int f38;
    int f3c;
    int pad_40[2];
    float f48, f4c, f50, f54;
    int f58;
    char pad_5c[0xb0 - 0x5c];
    int fb0;
    int pad_b4;
    CXuiModule() throw();
    int Open(InitParams* p);
    void ReloadSkin();
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_xuiHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p, int);
};

extern CXuiModule* g_xuiModule;
extern char g_flag10fcebf;
struct LangEntry { const wchar_t* name; int id; int pad[3]; };
extern LangEntry g_langs[];
extern unsigned char g_langIdx;

int __stdcall Init_CreateAndRegisterModule(int a, int b, void* fn);
void __stdcall Codec_LoadAndInitVersioned();
void Shutdown_ReleaseDat01988b98();
void __stdcall Proxy_CallVtableSlot30(int a);
void __stdcall Wrap_CallB75c57WithZero(const wchar_t* s);

// FUNCTION: 0041fd30
void App_Init(int unused, int a2, int a3, int a4, int* rc)
{
    XOrdinal652(1);
    if (g_xuiModule == 0)
        g_xuiModule = new CXuiModule;
    g_xuiModule->f3c = a3;
    int b = rc[3], t = rc[1], l = rc[0], r = rc[2];
    g_xuiModule->f48 = (float)r;
    g_xuiModule->f4c = (float)b;
    g_xuiModule->f50 = (float)l;
    g_xuiModule->f54 = (float)t;
    g_xuiModule->f58 = g_flag10fcebf != 0;
    g_xuiModule->fb0 = a2;
    CXuiModule* m = g_xuiModule;
    InitParams p;
    memset(&p, 0, sizeof(p));
    p.size = sizeof(p);
    p.a = 0;
    if (Init_CreateAndRegisterModule(a3, a4, (void*)Codec_LoadAndInitVersioned) >= 0) {
        if (m->Open(&p) < 0) {
            Shutdown_ReleaseDat01988b98();
            return;
        }
        Proxy_CallVtableSlot30(0);
        if (g_langs[g_langIdx].id != 9)
            Wrap_CallB75c57WithZero(g_langs[g_langIdx].name);
        g_xuiModule->f38 = -1;
        g_xuiModule->ReloadSkin();
    }
}
