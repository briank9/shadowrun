// STATUS: MATCH
// DOES: [Lights] Looks up a saved light map place by its id; zeros when there is none.
// NAME: sr::LightingEnv::FindSavedPlacement
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Entry {
    unsigned __int64 key;
    int pad[2];
    Vec4 v;
};
struct Table {
    char pad[0x1c];
    Entry* entries;
    int count;
    void Lookup(unsigned __int64 k, Vec4& out);
};

// FUNCTION: 007a3e80
void Table::Lookup(unsigned __int64 k, Vec4& out)
{
    for (int i = 0; i < count; i++) {
        if (entries[i].key == k) {
            out = entries[i].v;
            return;
        }
    }
    static Vec4 zero(0.0f, 0.0f, 0.0f, 0.0f);
    out = zero;
}
