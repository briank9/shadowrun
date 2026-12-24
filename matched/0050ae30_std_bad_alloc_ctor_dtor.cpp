// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Registers the class Adept::AIInterface so that it can be created by name.
// NAME: Adept::AIInterface::RegisterClass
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

struct ClassData {
    int pad[64 / 4];
    ClassData(const WString& name, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
extern int g_01279268;
extern char g_00f20290[];
extern ClassData* g_01279264;

// FUNCTION: 0050ae30
void Init_Adept_AIInterface_ClassData()
{
    g_01279264 = new ClassData(WString(L"Adept::AIInterface"), g_01279268, 8, 123, 0, (int)g_00f20290, 0, 0, 0);
}
