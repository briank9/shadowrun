// STATUS: MATCH
namespace sr {
struct State_Panic {
    char pad_0[0x9c];
    unsigned char field_9c;
    void __thiscall vf18(int unused);
};
}

// FUNCTION: 00820a60
void __thiscall sr::State_Panic::vf18(int unused)
{
    this->field_9c = 1;
}
