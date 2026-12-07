// STATUS: 95.9% only the register for the &param_2 argument differs (ours eax, original ecx)
void* __stdcall Global_GetDatInt(int key);
void* __stdcall Global_GetDatPtr(char* key);

struct SlotDecObj { void DecrementRef(); };
struct SlotCreObj { int Create(); };

namespace sr {
struct srAI {
    char pad_0[0x304];
    int slot_304;
    void vf44(char param_2, int extra);
};
}

// FUNCTION: 00770c60
void sr::srAI::vf44(char param_2, int extra) {
    char* pp = &param_2;
    int s = slot_304;
    SlotDecObj* a = (SlotDecObj*)Global_GetDatInt(s);
    a->DecrementRef();

    SlotCreObj* b = (SlotCreObj*)Global_GetDatPtr(pp);
    slot_304 = b->Create();
}
