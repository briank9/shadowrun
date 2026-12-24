// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Objects] Registers the class sr::StaticMesh::Model so that objects of it can be created by name.
// NAME: sr::StaticMesh::Model::RegisterClass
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
extern int g_01959510;
extern char g_00f4dbbc[];
extern char g_007f5300[];
extern int g_0195a0e0;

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
extern ClassData* g_0195950c;

// FUNCTION: 007f53f0
void Init_sr_StaticMesh_Model_ClassData()
{
    g_0195950c = new ClassData(WString(L"sr::StaticMesh::Model"), g_01959510, 17, 213, 3, (int)g_00f4dbbc, (int)g_007f5300, g_0195a0e0);
}
