// STATUS: MATCH
// DOES: [Animation] Removes the data of a transition: frames, states and marks.
// NAME: Anim::AnimTransitionData::~AnimTransitionData
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
struct String {
    char* text;
    ~String() {
        if (text && InterlockedDecrement((volatile long*)(text - 4)) == 0)
            Mem_FreeOrRelease(text - 4, g_heap);
    }
};
namespace Anim {
struct Base {
    virtual ~Base();
    char pad[0x18];
};
struct AnimTransitionData : Base {
    String first, second;
    virtual ~AnimTransitionData();
};

// FUNCTION: 004b20b0
AnimTransitionData::~AnimTransitionData()
{
}
}
