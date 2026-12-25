// STATUS: MATCH
// DOES: [Memory] Frees the memory that the pointer at offset 0xc of the object refers to, unless it is null.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;
struct Buf {
    char pad_0[0xc];
    void* ptr_0c;
    void Buf_FreeAtOffset0C();
};
// FUNCTION: 00558060
void Buf::Buf_FreeAtOffset0C()
{
    if (ptr_0c != 0) {
        Mem_FreeOrRelease(ptr_0c, DAT_011e86d8);
    }
}
