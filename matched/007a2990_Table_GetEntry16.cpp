// STATUS: MATCH
// DOES: [Lights] Returns the place of a map piece in the light map: from the shared list, the list of its area or the list of its sector.
// NAME: sr::LightingEnv::GetLightmapPlacement
struct Entry {
    float x, y, z, w;
    Entry& operator=(const Entry& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
        return *this;
    }
};
struct Group { int pad[12]; Entry* data; int more[3]; };
struct Simple { Entry* data; int size; };
struct Table {
    int pad[3];
    Group* groups;
    int spare;
    Simple* rows;
    int reserved[3];
    Entry* base;
    void Get(int group, int row, int i, int, int, Entry* volatile out);
};
// FUNCTION: 007a2990
void Table::Get(int group, int row, int i, int, int, Entry* volatile out) {
    Entry* p;
    if (row == -2) p = base + i;
    else if (row < 0) p = groups[group].data + i;
    else p = rows[row].data + i;
    Entry* dest = out;
    *dest = *p;
}
