// STATUS: MATCH
// gaia::MissCineCoreAI::vf5A
struct CineTarget {
    void SetFirstDword(float v);
};
struct MissCineCoreAI {
    void vf5A(int id, float v, CineTarget* t);
};
// FUNCTION: 005b8740
void MissCineCoreAI::vf5A(int id, float v, CineTarget* t) {
    if (id == 0x16) t->SetFirstDword(v);
}
