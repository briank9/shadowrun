// STATUS: MATCH
// DOES: [Objects] Creates the settings of a fixed piece of scenery with their standard values.
// NAME: sr::StaticMesh::Model::Model
struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
};
extern Pair g_default;
namespace sr {
struct SimpleMeshModel {
    char pad[0x54];
    virtual void Update();
    SimpleMeshModel(int);
};
struct StaticMeshModel : SimpleMeshModel {
    Pair a, b, c;
    virtual void Update();
    StaticMeshModel(int);
};

// FUNCTION: 007f5230
StaticMeshModel::StaticMeshModel(int arg) : SimpleMeshModel(arg)
{
    a = g_default;
    b = g_default;
    c = g_default;
}
}
