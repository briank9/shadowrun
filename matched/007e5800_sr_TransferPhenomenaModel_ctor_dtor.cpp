// STATUS: 65.0% vptr store is hoisted after the buffer load (original stores the vptr first)
extern void* g_free_tag_11e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag);

struct PhenomenaModel {
    virtual void vf0();
    void ctor_dtor();
    char pad_4[0xc0];
};

struct TransferPhenomenaModel : PhenomenaModel {
    virtual void vf0();
    void* buffer;
    void ctor_dtor();
};

// FUNCTION: 007e5800
void TransferPhenomenaModel::ctor_dtor()
{
    *(void**)this = (void*)0xf4d27c;
    if (buffer != 0) {
        Mem_FreeOrRelease(buffer, g_free_tag_11e86d8);
    }
    PhenomenaModel::ctor_dtor();
}
