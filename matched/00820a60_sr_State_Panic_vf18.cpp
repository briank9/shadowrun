// STATUS: MATCH
// NAME: sr::State_Panic::OnNoPath
// DOES: [AI] Sets the byte at offset 0x9c of the object to 1; virtual function 24 (OnNoPath) of sr::State_Panic.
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
