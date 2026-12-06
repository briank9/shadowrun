// STATUS: MATCH
namespace gaia {
struct Condition_Exist {
    char pad_0[0x20];
    unsigned char field_20;
    unsigned char field_21;
    void vf04();
};
}

// FUNCTION: 005ac1e0
void gaia::Condition_Exist::vf04()
{
    field_21 = field_20;
}
