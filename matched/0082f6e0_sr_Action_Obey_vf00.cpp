// STATUS: MATCH
// DOES: [AI] Destroys the mission script action that gives orders and frees its memory if asked to.
// NAME: sr::Action_Obey::DeletingDtor
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* p);

struct WString {
    wchar_t* data;
    ~WString() throw()
    {
        if (data && InterlockedDecrement((long*)data - 1) == 0)
            Mem_FreeOrRelease((long*)data - 1, g_heap);
    }
};

namespace gaia {
struct Action {
    char pad_4[0x58 - 4];
    virtual ~Action() throw();
};
}
namespace sr {
struct Action_Obey : gaia::Action {
    unsigned field_58;
    WString name;
    virtual ~Action_Obey() throw() {}
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void* operator new(unsigned, void* p) { return p; }
    static void operator delete(void*, void*) {}
};
}

// FUNCTION: 0082f6e0 ??_GAction_Obey@sr@@UAEPAXI@Z
sr::Action_Obey* Construct(void* address)
{
    return new (address) sr::Action_Obey;
}
