// STATUS: MATCH
// NAME: sr::SimpleMeshModel::~SimpleMeshModel
// DOES: [Objects] Destroys the settings of a simple 3D model with the shape at offset 0x50.
struct Base {
    virtual ~Base();
    char pad[0x50 - 4];
};
struct Mesh {
    virtual ~Mesh();
};
struct SimpleMeshModel : Base {
    Mesh* mesh;
    virtual ~SimpleMeshModel();
};

// FUNCTION: 007f5520
SimpleMeshModel::~SimpleMeshModel() {
    delete mesh;
}
