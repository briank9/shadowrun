// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Effects] Registers the class PixelStorm::Event::Model so that objects of it can be created by name.
// NAME: PixelStorm::Event::Model::RegisterClass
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
extern int g_01279294;
extern char g_00f3fc70[];
extern char g_006c04c0[];
extern int g_01941a18;

struct ClassData {
    int pad[40 / 4];
    ClassData(const WString& name, int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
extern ClassData* g_01942104;

// FUNCTION: 006c0690
void Init_PixelStorm_Event_Model_ClassData()
{
    g_01942104 = new ClassData(WString(L"PixelStorm::Event::Model"), g_01279294, 11, 98, 18, (int)g_00f3fc70, (int)g_006c04c0, g_01941a18);
}
