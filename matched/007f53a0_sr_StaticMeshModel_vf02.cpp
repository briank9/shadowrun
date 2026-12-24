// STATUS: MATCH
// DOES: [Objects] Saves the settings of a fixed piece of scenery.
// NAME: sr::StaticMesh::Model::Save
namespace sr {
struct Stream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual Stream* Put(void* p, int n);
};
struct Info {
    char pad_0[0xc];
    int version;
};
struct Model {
    char pad_0[0x58];
    void vf02(Stream* stream, Info* info);
};
struct StaticMeshModel : Model {
    unsigned __int64 a, b, c;
    void vf02(Stream* stream, Info* info);
};

// FUNCTION: 007f53a0
void StaticMeshModel::vf02(Stream* stream, Info* info)
{
    Model::vf02(stream, info);
    if (info->version <= 0) {
        stream->Put(&a, 8);
        stream->Put(&b, 8)->Put(&c, 8);
    }
}
}
