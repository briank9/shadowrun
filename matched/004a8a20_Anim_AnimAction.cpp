// STATUS: MATCH /Od /Ob1 + inline throwing class operator new with two named locals (n = size, h = g_heap) gives the original 6 dead temps (sister 004a8880 fix)
// FLAGS: /Od /Ob1 /EHsc
// DOES: [Animation] Registers the class AnimAction so that objects of it can be created by name.
// NAME: Anim::AnimAction::RegisterClass
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;
struct WString {
    wchar_t* p;
    WString(const wchar_t* s);
    ~WString();
};
namespace Anim { void* CreateAction(); }
extern int g_012779d8;
extern char g_00f1d344[];

namespace Connect {
struct NodeLiteClassData {
    NodeLiteClassData(const WString& name, int parent, int a, int b, int c, void* d, void* (*fn)());
    static void* operator new(unsigned int size) { unsigned int n = size; void* h = g_heap; void* p = Mem_AllocWithTlsHeap(n, h); if (p == 0) throw std::bad_alloc(); return p; }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    char pad[0x24];
};
}
extern Connect::NodeLiteClassData* g_012779dc;

// FUNCTION: 004a8a20
void Init_Anim_AnimAction_ClassData()
{
    g_012779dc = new Connect::NodeLiteClassData(L"Anim::AnimAction", g_012779d8, 0xc, 0x4a, 0x1b, g_00f1d344, Anim::CreateAction);
}
