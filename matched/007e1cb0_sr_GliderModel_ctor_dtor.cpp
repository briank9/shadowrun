// STATUS: MATCH
// DOES: [Magic] Creates the settings of the glider tech (number 11) with their standard values.
// NAME: sr::Glider::Model::Model
struct Range;
extern Range g_01277b08;
struct Range {
    int a, b;
    Range() : a(0), b(0) {}
};
struct PhenomenaModel {
    PhenomenaModel(int a);
    virtual ~PhenomenaModel() throw();
    char pad_4[0xb8 - 4];
};
namespace sr {
struct GliderModel : ::PhenomenaModel {
    GliderModel(int a);
    virtual ~GliderModel() throw();
    float f_b8, f_bc, f_c0, f_c4, f_c8, f_cc, f_d0; float f_d4; float f_d8, f_dc, f_e0;
    int f_e4;
    float f_e8;
    int pad_ec;
    Range range;     // +0xf0
};
}
// FUNCTION: 007e1cb0
sr::GliderModel::GliderModel(int a) : ::PhenomenaModel(a)
{
    f_bc = 8.0f;
    f_c0 = 1.0f;
    f_c4 = 0.8f;
    f_c8 = 0.8f;
    f_cc = 6.0f;
    f_d0 = 0.15f;
    f_d4 = 0.015f;
    f_b8 = 8.0f;
    f_e0 = -5.0f;
    f_dc = 0.0f;
    f_d8 = 0.15f;
    f_e4 = 2;
    f_e8 = 0.2f;
    range = g_01277b08;
}
