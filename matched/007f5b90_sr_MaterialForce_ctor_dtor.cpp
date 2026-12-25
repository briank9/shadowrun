// STATUS: MATCH
// NAME: sr::MaterialForce::~MaterialForce
// DOES: [Core] Destroys an object of the class sr::MaterialForce: sets the vtable and frees the memory that the pointer at offset 0x48 refers to, then runs the destructor of the base class.
extern void* g_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_011e86d8); }
};
struct PoolBase {
    virtual ~PoolBase() throw();
    char pad_4[0x44];
};
namespace sr {
struct MaterialForce : PoolBase {
    virtual ~MaterialForce() throw();
    Buf list_data;
};
}
// FUNCTION: 007f5b90
sr::MaterialForce::~MaterialForce() throw()
{
}
