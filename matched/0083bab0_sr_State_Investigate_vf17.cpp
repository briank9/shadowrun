// STATUS: MATCH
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
