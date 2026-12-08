// STATUS: 71.9% vftable store ends up after the zero stores (orig: right after the call); volatile/cast variants did not move it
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
    handles_174 = 0;
    handles_174_count = 0;
    handles_17c = 0;
    handles_17c_count = 0;
    hHandle_184 = 0;
    return this;
}
