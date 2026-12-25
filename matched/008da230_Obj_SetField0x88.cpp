// STATUS: MATCH
// DOES: [Effects] Stores the given value at offset 0x88 of the object; used by sr::srEvent::SpawnObjects.
struct Obj {
    char pad_0[0x88];
    float field_88;
    void Obj_SetField0x88(float v);
};

// FUNCTION: 0x008da230
void Obj::Obj_SetField0x88(float v)
{
    this->field_88 = v;
}
