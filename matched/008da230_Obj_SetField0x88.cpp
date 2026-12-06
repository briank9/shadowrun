// STATUS: MATCH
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
