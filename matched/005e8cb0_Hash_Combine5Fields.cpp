// STATUS: MATCH
// NAME: gaia::AIMap::Cell::GetKey
// DOES: [AI] Packs the five numbers of a place of a cell into one number, which serves as its key.
// FUNCTION: 005e8cb0
struct Rec { unsigned f0, f1, f2, f3, f4; };
unsigned __cdecl Hash_Combine5Fields(const Rec* r) {
    unsigned h = r->f0;
    h = (h << 4) | r->f1;
    h = (h << 17) | r->f2;
    h = (h << 4) | r->f3;
    return (h << 4) | r->f4;
}
