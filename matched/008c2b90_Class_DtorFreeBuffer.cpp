// STATUS: MATCH
// NAME: sr::WeaponAnimStateEngine::~WeaponAnimStateEngine
// DOES: [Animation] Destroys an object of the class sr::WeaponAnimStateEngine: sets the vtable and frees the memory that the pointer at offset 0xe0 refers to, then runs the destructor of the base class.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_heap); }
};
struct Base_008c2b90 {
    virtual ~Base_008c2b90() throw();
    char pad_4[0xe0 - 4];
};
struct D_008c2b90 : Base_008c2b90 {
    virtual ~D_008c2b90() throw();
    Buf buffer;
};
// FUNCTION: 008c2b90
D_008c2b90::~D_008c2b90() throw()
{
}
