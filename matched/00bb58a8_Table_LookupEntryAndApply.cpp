// STATUS: 24.1% orig keeps p in esi via mov esi,[ebp+8] before lea of arg; ours loads p into eax/ecx; /O1 /Oy- gives frame
// FLAGS: /O1 /Oy- /Gy
int __stdcall Stream_ReadRangeIntoBuffer(int addr, int a, int* out);
int __stdcall Table_ParsePackedRecords(int* table, int a, int count, int zero, int b);

// FUNCTION: 00bb58a8
int __stdcall Table_LookupEntryAndApply(int* p, int a2, int a3)
{
    int* piVar1 = p;
    int r = Stream_ReadRangeIntoBuffer(*piVar1 + 0x130, a2, (int*)&p);
    if (r != 0) {
        return Table_ParsePackedRecords(piVar1, a2, r, 0, a3);
    }
    return -1;
}
