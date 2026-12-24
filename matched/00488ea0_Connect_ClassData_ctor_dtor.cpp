// STATUS: MATCH
// DOES: [Core] Removes the registration data of a class.
// NAME: Connect::ClassData::~ClassData

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* tag);
extern void* DAT_011e86d8;
extern char Connect_ClassData_vftable[];

struct Connect_ClassData {
    void* vftable;
    char* field_04;
    char pad_08[4];
    Connect_ClassData* first_child;
    Connect_ClassData* next_sibling;
    Connect_ClassData* parent;
    // FUNCTION: 00488ea0
    void ctor_dtor();
};

void Connect_ClassData::ctor_dtor()
{
    vftable = Connect_ClassData_vftable;
    if (parent != 0) {
        parent->first_child = next_sibling;
    }
    if (field_04 != 0) {
        if (InterlockedDecrement((long volatile*)(field_04 - 4)) == 0) {
            Mem_FreeOrRelease(field_04 - 4, DAT_011e86d8);
        }
    }
}
