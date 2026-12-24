// STATUS: MATCH
// DOES: [Magic] Destroys the settings of the grapple tech (number 17) and frees their memory.
// NAME: sr::Grapple::Model::DeletingDtor
extern void* g_heap;
extern void __stdcall Free(void*, void*) throw();

struct Buffer {
    void* data;
    char reserved[4];
    Buffer() : data(0) {}
    ~Buffer() { if (data) Free(data, g_heap); }
};
struct Model {
    virtual ~Model() throw();
    char reserved[0x13c];
};
namespace sr {
struct GrappleModel : Model {
    Buffer first, second;
    virtual ~GrappleModel() throw();
    static void operator delete(void* p) { Free(p, g_heap); }
};
GrappleModel::~GrappleModel() throw() {}
}

// FUNCTION: 007e21c0 ??_GGrappleModel@sr@@UAEPAXI@Z
void Destroy(sr::GrappleModel* p) { delete p; }
sr::GrappleModel* Create() { return new sr::GrappleModel; }
