// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Containers] Hands out the value of a text in a search table; returns 0 when found, else 1.
// NAME: hkStringMap_Get
// FUNCTION: 0x00bdb0b0
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
int __stdcall Hash_FindStringKey(int key);
struct Table {
    int* data;
    int pad_4;
    int count;
    int GetIndexedValue(int key, int* out);
};
int Table::GetIndexedValue(int key, int* out)
{
    int idx = Hash_FindStringKey(key);
    if (idx <= count) {
        _ReadWriteBarrier();
        *out = data[idx + 2 + count * 2];
        return 0;
    }
    return 1;
}
