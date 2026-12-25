// STATUS: MATCH
// DOES: [Math] Returns whether two boxes touch or overlap.
struct BX_Box {
    float minx, miny, minz;
    float maxx, maxy, maxz;
    bool Overlaps(const BX_Box* o) const;
};
// FUNCTION: 006fccc0
bool BX_Box::Overlaps(const BX_Box* o) const {
    return minx <= o->maxx && maxx >= o->minx && miny <= o->maxy && maxy >= o->miny && minz <= o->maxz && maxz >= o->minz;
}
