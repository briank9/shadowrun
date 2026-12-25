// STATUS: MATCH
// NAME: FasaAnim::RedirectionTable::~RedirectionTable
// DOES: [Core] Destroys an object of the class FasaAnim::RedirectionTable: sets the vtable and frees the memory that the pointer at offset 0x60 refers to, then runs the destructor of the base class.
extern void* g_redirect_free_tag;
void __stdcall Mem_FreeOrRelease(void* p, void* tag);

namespace FasaAnim {
struct RedirectionTable {
    virtual ~RedirectionTable();
    void ClearTwoArraysRelease();
    char pad_0[0x5c];
    void* field_60;
};
}

// FUNCTION: 004b8f60
FasaAnim::RedirectionTable::~RedirectionTable()
{
    if (field_60 != 0)
        Mem_FreeOrRelease(field_60, g_redirect_free_tag);
    ClearTwoArraysRelease();
}
