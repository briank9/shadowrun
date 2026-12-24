// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [App] Registers the class of the application.
// NAME: Adept::Application::RegisterClass
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;
extern void* g_strHeap;

struct WString {
    wchar_t* p;
    void Assign(const wchar_t* s);
    WString(const wchar_t* s) { Assign(s); }
    ~WString() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)((char*)p - 4)) == 0)
                Mem_FreeOrRelease((char*)p - 4, g_strHeap);
        }
    }
};
extern int g_01279084;
extern wchar_t g_00f1e920[];
extern char g_010f19c4[];
extern int g_01277b7c;

struct AppClassData {
    virtual void v0();
    int pad_4[15];
    AppClassData(const WString& name, int a1, int a2, int a3, int a4, const wchar_t* a5, int a6, int a7, void* a8);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
extern AppClassData* g_01277ba0;

// FUNCTION: 004cb050
void Init_Adept_Application_ClassData()
{
    g_01277b7c = 0;
    g_01277ba0 = new AppClassData(WString(L"Adept::Application"), g_01279084, 8, 0x13, 0, g_00f1e920, 0, 3, g_010f19c4);
}
