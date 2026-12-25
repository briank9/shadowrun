// STATUS: MATCH (__restrict on the out pointer)
// DOES: [Game modes] Copies 8 bytes from the object (offset 0x10) to the given record; virtual function 15 of sr::srGameTypeSPRaceData.
namespace sr {
struct srGameTypeSPRaceData {
    char pad_0[0x10];
    unsigned int field_10;
    unsigned int field_14;
    void vf0F(unsigned int* __restrict out, int unused);
};
}
// FUNCTION: 008b8550
void sr::srGameTypeSPRaceData::vf0F(unsigned int* __restrict param_2, int unused)
{
    param_2[0] = this->field_10;
    param_2[1] = this->field_14;
}
