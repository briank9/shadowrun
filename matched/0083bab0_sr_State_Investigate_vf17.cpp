// STATUS: MATCH
// NAME: sr::State_Investigate::OnReachedDestination
// DOES: [AI] Sets the flag at offset 0x58 when the place to look at is reached, if the 16-bit value at offset 0x44 is not zero; virtual function 23 of sr::State_Investigate.
namespace sr {
struct State_Investigate {
    char pad_0[0x44];
    short field_44;
    char pad_46[0x12];
    char field_58;
    void vf17(int a);
};
}
// FUNCTION: 0083bab0
void sr::State_Investigate::vf17(int a) {
    if (field_44 != 0) {
        field_58 = 1;
    }
}
