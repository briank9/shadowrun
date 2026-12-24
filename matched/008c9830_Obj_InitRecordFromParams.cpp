// STATUS: MATCH
// DOES: [Combat] Creates the data of a hit: place, team, strength, kind and source.
// NAME: HitData_Construct
struct Vector3 { float x, y, z; };
struct Tag {
    int value;
    Tag(int);
};
struct Source { int pad; unsigned id; };
struct Record {
    Vector3 position;
    Tag tag;
    float scale;
    int mode;
    unsigned handle;
    Record(const Vector3&, const Tag&, float, int, Source*);
};

// FUNCTION: 008c9830
Record::Record(const Vector3& v, const Tag& t, float s, int m, Source* source)
    : tag(255), handle(0) {
    position.x = v.x;
    position.y = v.y;
    position.z = v.z;
    tag = t;
    scale = s;
    mode = m;
    if (source)
        handle = source->id;
    else
        handle = 0;
}
