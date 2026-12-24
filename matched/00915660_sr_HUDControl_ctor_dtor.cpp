// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Destructor of a quick slot display: releases its pictures.
#define _SECURE_SCL 0
#include <vector>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
struct Resource {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();
};
template<> inline void std::allocator<Resource*>::deallocate(Resource** p, size_t)
{
    Mem_FreeOrRelease(p, g_heap);
}
struct Group {
    char pad[0x34];
    std::vector<Resource*> resources;
};
template<> inline void std::allocator<Group>::deallocate(Group* p, size_t)
{
    Mem_FreeOrRelease(p, g_heap);
}

namespace sr {
struct HUDElement {
    virtual ~HUDElement();
    char pad[0x12c - 4];
};
struct HUDControl : HUDElement {
    std::vector<Resource*> first;
    std::vector<Resource*> second;
    std::vector<Resource*> third;
    std::vector<Group> groups;
    virtual ~HUDControl();
};

// FUNCTION: 00915660
HUDControl::~HUDControl()
{
    for (unsigned i = 0; i < first.size(); ++i)
        first[i]->Release();
    for (unsigned i = 0; i < second.size(); ++i)
        second[i]->Release();
    for (unsigned i = 0; i < third.size(); ++i)
        third[i]->Release();
    for (unsigned i = 0; i < groups.size(); ++i) {
        for (unsigned j = 0; j < groups[i].resources.size(); ++j)
            groups[i].resources[j]->Release();
    }
}
}
