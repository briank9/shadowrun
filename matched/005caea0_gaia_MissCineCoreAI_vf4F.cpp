// STATUS: MATCH
struct CineTable { bool FindByHandle16(unsigned h); void InsertNew(unsigned h); };
namespace gaia {
struct MissCineCoreAI {
    char pad_0[0x8c];
    CineTable table;
    void vf4F(unsigned h);
};
}
// FUNCTION: 005caea0
void gaia::MissCineCoreAI::vf4F(unsigned h) {
    if (!table.FindByHandle16(h)) table.InsertNew(h);
}
