// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Creates an empty note for the memory of an AI.
// NAME: gaia::AIBlackboard::CreateNote
#include <new>
extern void* __stdcall Allocate(unsigned, unsigned);
extern unsigned heap;

namespace gaia {
struct Owner {
    char reserved[0x30];
    double value;
};
struct Bounds {
    char data[48];
    Bounds(void*, double) throw();
};
struct AIBlackboard {
    unsigned reserved;
    Owner* owner;
    Bounds* vf00(void*);
};

// FUNCTION: 005f8390
Bounds* AIBlackboard::vf00(void* data) {
    void* memory = Allocate(sizeof(Bounds), heap);
    if (!memory)
        throw std::bad_alloc();
    return new(memory) Bounds(data, owner->value);
}
}
