// STATUS: MATCH
// NAME: sr::ComponentModel::~ComponentModel
// DOES: [Objects] Destroys the common part of the settings of a component, with its text and texture.
extern int heap;
extern void __stdcall Free(void *, int) throw();
struct Base {
    virtual ~Base();
    char pad[0x48 - 4];
};
struct Buffer {
    void *data;
    int size;
    ~Buffer() { if (data) Free(data, heap); }
};
struct Tail { ~Tail(); };
struct ComponentModel : Base {
    Buffer buffer;
    Tail tail;
    virtual ~ComponentModel();
};

// FUNCTION: 007e65a0
ComponentModel::~ComponentModel() {}
