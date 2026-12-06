// STATUS: MATCH
namespace sr {
struct State_MoveToFire {
    char pad_0[0x80];
    unsigned char field_80;
    void __thiscall vf18(int unused);
};
}

// FUNCTION: 008380a0
void __thiscall sr::State_MoveToFire::vf18(int unused)
{
    this->field_80 = 1;
}
