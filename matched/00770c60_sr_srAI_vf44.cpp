// STATUS: MATCH
struct Key { int v; };
void* __stdcall Global_GetDatK(const Key& k);
void* __stdcall Global_GetDatInt(int key);
void* __stdcall Global_GetDatPtr(char* key);

struct SlotDecObj { void DecrementRef(); };
struct SlotCreObj { int Create(); };

namespace sr {
struct srAI {
    char pad_0[0x304];
    int slot_304;
    void vf44(Key param_2, int extra);
};
}

// FUNCTION: 00770c60
void sr::srAI::vf44(Key param_2, int extra) {
    ((SlotDecObj*)Global_GetDatInt(slot_304))->DecrementRef();
    slot_304 = ((SlotCreObj*)Global_GetDatK(param_2))->Create();
}
