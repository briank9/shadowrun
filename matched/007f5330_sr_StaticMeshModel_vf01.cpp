// STATUS: MATCH
// DOES: [Objects] Loads the settings of a fixed piece of scenery from the game data.
// NAME: sr::StaticMesh::Model::Load
extern int DAT_0195950c;
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual Stream& Read(void*, int);
};
struct Desc { char pad[0xc]; int count; };
struct Finder { int Find(unsigned* v, int table); };
inline int FindIndex(unsigned* v) { Finder f; return f.Find(v, DAT_0195950c); }

namespace sr {
struct SimpleMeshModel {
    char pad[0x58];
    void vf01(Stream*, int, Desc*);
};
struct StaticMeshModel : SimpleMeshModel {
    unsigned __int64 a, b, c;
    void vf01(Stream*, unsigned*, Desc*);
};

// FUNCTION: 007f5330
void StaticMeshModel::vf01(Stream* s, unsigned* version, Desc* d)
{
    SimpleMeshModel::vf01(s, FindIndex(version), d);
    if (d->count <= 0) {
        s->Read(&a, 8);
        s->Read(&b, 8).Read(&c, 8);
    }
}
}
