// STATUS: MATCH /Od /Ob1 + inline throwing ClassData operator new with two copy locals (size, heap): its failed inline leaves the 6 dead frame temps (fix from 004a8880)
// FLAGS: /Od /Ob1 /EHsc
// DOES: [Animation] Registers the class AnimTransition so that objects of it can be created by name.
// NAME: Anim::AnimTransition::RegisterClass
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;
struct WString {
    wchar_t* p;
    WString(const wchar_t* s);
    ~WString();
};
namespace Anim { void* CreateAnimTransition(); }
extern int g_012779d0;
extern char g_00f1d32c[];

namespace Connect {
struct NodeLiteClassData {
    NodeLiteClassData(const WString& name, int parent, int a, int b, int c, void* d, void* (*fn)());
    static void* operator new(unsigned int size) { unsigned int n = size; void* h = g_heap; void* p = Mem_AllocWithTlsHeap(n, h); if (p == 0) throw std::bad_alloc(); return p; }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    char pad[0x24];
};
}
extern Connect::NodeLiteClassData* g_012779d8;

// FUNCTION: 004a8950
void Init_Anim_AnimTransition_ClassData()
{
    g_012779d8 = new Connect::NodeLiteClassData(L"Anim::AnimTransition", g_012779d0, 0xc, 0x12, 0x15, g_00f1d32c, Anim::CreateAnimTransition);
}
