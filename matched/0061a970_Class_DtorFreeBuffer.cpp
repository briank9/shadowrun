// STATUS: MATCH
// NAME: Havok::CollidableModel::~CollidableModel
// DOES: [Objects] Destroys an object of the class Havok::CollidableModel: sets the vtable and frees the memory that the pointer at offset 0x60 refers to, then runs the destructor of the base class.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_heap); }
};
struct Base_0061a970 {
    virtual ~Base_0061a970() throw();
    char pad_4[0x60 - 4];
};
struct D_0061a970 : Base_0061a970 {
    virtual ~D_0061a970() throw();
    Buf buffer;
};
// FUNCTION: 0061a970
D_0061a970::~D_0061a970() throw()
{
}
