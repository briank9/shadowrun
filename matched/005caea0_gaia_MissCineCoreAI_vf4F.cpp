// STATUS: MATCH
// DOES: [AI] Adds an object to the list at offset 0x8c, unless it is in it already; virtual function 79 of gaia::AI and 8 more classes.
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
