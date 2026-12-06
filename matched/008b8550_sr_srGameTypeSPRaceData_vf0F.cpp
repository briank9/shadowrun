// STATUS: 72.2% load order: original loads field_14 into ecx before the first store; ours stores first
namespace sr {
struct srGameTypeSPRaceData {
    char pad_0[0x10];
    unsigned int field_10;
    unsigned int field_14;
    void vf0F(unsigned int* out, int unused);
};
}
// FUNCTION: 008b8550
void sr::srGameTypeSPRaceData::vf0F(unsigned int* param_2, int unused)
{
    unsigned int a = this->field_10;
    param_2[0] = a;
    unsigned int b = this->field_14;
    param_2[1] = b;
}
