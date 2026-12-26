// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Returns the transport with a given name, or 0.
// NAME: XuiTransports_Get
// FUNCTION: 00b86dc9
struct Arr2 {
    int pad;
    int* data;
    int __thiscall FindWideKeyIndex(int key);
    int __thiscall GetByIndexLookup(int key);
};
int Arr2::GetByIndexLookup(int key)
{
    int i = FindWideKeyIndex(key);
    if (i == -1) return 0;
    return data[i];
}
