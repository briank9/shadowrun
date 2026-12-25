// STATUS: MATCH (automatch: twin of 007a48b0)
// DOES: [Math] Reads or writes an object made of four lists, at offsets 0, 8, 0x10 and 0x18, with a stream and returns the stream.
// FUNCTION: 007a4aa0
void __cdecl Vec_ResizeElems72(void* v, int n);
void __cdecl Vec_ResizeStride12(void* v, int n);
void __cdecl Vec_ResizeRecords0x6c(void* v, int n);
void __cdecl Vec_ReadStreamRecords32(void* v, int n);

void* FUN_007a4aa0(void* v, int n)
{
    Vec_ResizeElems72(v, n);
    Vec_ResizeStride12(v, n + 8);
    Vec_ResizeRecords0x6c(v, n + 0x10);
    Vec_ReadStreamRecords32(v, n + 0x18);
    return v;
}
