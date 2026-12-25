// STATUS: MATCH
// NAME: PixelStorm::HighCapacityEmitterPointList::~HighCapacityEmitterPointList
// DOES: [Particles] Destroys a list of emitter points: frees its array at offset 0x54 and runs the destructor of the base class.
extern int g_mem_tag;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();

struct Base {
    virtual ~Base() throw();
    char pad_0[0x50];
};

namespace PixelStorm {
struct HighCapacityEmitterPointList : Base {
    void* field54;
    virtual ~HighCapacityEmitterPointList() throw();
};
}

// FUNCTION: 006e2130
PixelStorm::HighCapacityEmitterPointList::~HighCapacityEmitterPointList() throw() {
    if (field54) Mem_FreeOrRelease(field54, g_mem_tag);
    field54 = 0;
}
