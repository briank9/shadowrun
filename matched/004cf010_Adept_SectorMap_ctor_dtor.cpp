// STATUS: 89.5% vftable store then _ReadWriteBarrier; original does the zero xor before the vptr store (ours after); zero-hoist and barrier-both variants did not fix it
#include <intrin.h>
void __stdcall Obj_InitCriticalSection(int p);
extern void* Adept_SectorMap_vftable[];

struct SectorMap {
    void** vftable;
    char pad_4[0x174 - 4];
    void* handles_174;
    int handles_174_count;
    void* handles_17c;
    int handles_17c_count;
    int hHandle_184;
    SectorMap* ctor_dtor(int param_2);
};

// FUNCTION: 004cf010
SectorMap* SectorMap::ctor_dtor(int param_2)
{
    Obj_InitCriticalSection(param_2);
    *(void***)this = Adept_SectorMap_vftable;
    _ReadWriteBarrier();
    handles_174 = 0;
    handles_174_count = 0;
    handles_17c = 0;
    handles_17c_count = 0;
    hHandle_184 = 0;
    return this;
}
