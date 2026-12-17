// STATUS: MATCH (automatch: twin of 007a48b0)
// FUNCTION: 007a4a30
void __cdecl Vec_ResizeElems72(void* v, int n);
void __cdecl Vec_ResizeStride12(void* v, int n);
void __cdecl Vec_ResizeRecords0x6c(void* v, int n);
void __cdecl Vec_ReadStreamRecords32(void* v, int n);

void* FUN_007a4a30(void* v, int n)
{
    Vec_ResizeElems72(v, n);
    Vec_ResizeStride12(v, n + 8);
    Vec_ResizeRecords0x6c(v, n + 0x10);
    Vec_ReadStreamRecords32(v, n + 0x18);
    return v;
}
