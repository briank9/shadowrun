// STATUS: MATCH (automatch: twin of 00645ff0)
// DOES: [Network] Goes to the next connection number (0 to 31, then from the start again) and gives out a copy of the identifier.
#pragma intrinsic(memcpy)
#include <string.h>

extern char DyconetConnectionIndex_vftable;

struct DyconetConnectionIndex {
    virtual void Dummy();
    char name[0x40];
    int idx;
    void ctor_dtor(DyconetConnectionIndex* dst);
};

// FUNCTION: 00659880
void DyconetConnectionIndex::ctor_dtor(DyconetConnectionIndex* dst) {
    char* pcVar2 = name;
    idx = (idx + 1) & 0x1f;
    *pcVar2 = 0;
    dst->idx = idx;
    memcpy(dst->name, name, 0x40);
    *(void**)dst = (void*)&DyconetConnectionIndex_vftable;
}
