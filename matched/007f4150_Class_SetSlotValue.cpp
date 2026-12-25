// STATUS: MATCH
// DOES: [Objects] Stores a value in the chosen entry of the array at offset 0x134.
struct Class_SetSlotValue_Obj {
    char pad_0[0x134];
    void Class_SetSlotValue(int idx, int value);
};
// FUNCTION: 007f4150
void Class_SetSlotValue_Obj::Class_SetSlotValue(int idx, int value)
{
    *(int*)((char*)this + 0x134 + idx * 4) = value;
}
