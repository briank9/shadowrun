// STATUS: MATCH
// NAME: HeapPage::DeletingDestructor
// DOES: [Memory] Gives a memory page of 64 KB back to Windows if asked to and takes it off the count of used memory.
// Thiscall (flags byte): if (flags & 1) { fn(this, 0x10000, 0x4000); fn(this, 0, 0x8000); Import(0x1276530, 0xffff0000); }
// return this. fn is an imported function pointer loaded before the pushes; Import is a direct IAT call.
typedef void (__stdcall *PFN48a700)(void* p, unsigned a, unsigned b);
extern PFN48a700 g_pfn_48a700;
__declspec(dllimport) void __stdcall Import_48a700(void* p, unsigned v);
extern char g_obj_48a700[];   // 0x1276530
struct Hdl48a700 {
    Hdl48a700* Init(unsigned char flags);
};
// FUNCTION: 0048a700 ?Init@Hdl48a700@@QAEPAU1@E@Z
Hdl48a700* Hdl48a700::Init(unsigned char flags)
{
    if (flags & 1) {
        PFN48a700 g = g_pfn_48a700;
        g(this, 0x10000, 0x4000);
        g(this, 0, 0x8000);
        Import_48a700(g_obj_48a700, 0xffff0000);
    }
    return this;
}
