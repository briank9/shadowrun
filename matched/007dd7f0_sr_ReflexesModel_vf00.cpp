// STATUS: MATCH
// DOES: [Magic] Destroys the settings of the reflexes tech (number 19) and frees their memory.
// NAME: sr::Reflexes::Model::DeletingDtor
extern void* g_heap;
extern void __stdcall Free(void*, void*) throw();

struct Buffer {
    void* data;
    char reserved[0x3c];
    Buffer() : data(0) {}
    ~Buffer() { if (data) Free(data, g_heap); }
};
struct Model {
    virtual ~Model() throw();
    char reserved[0xf0];
};
namespace sr {
struct ReflexesModel : Model {
    Buffer first, second;
    virtual ~ReflexesModel() throw();
    static void operator delete(void* p) { Free(p, g_heap); }
};
ReflexesModel::~ReflexesModel() throw() {}
}

// FUNCTION: 007dd7f0 ??_GReflexesModel@sr@@UAEPAXI@Z
void Destroy(sr::ReflexesModel* p) { delete p; }
sr::ReflexesModel* Create() { return new sr::ReflexesModel; }
