// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the entry of a cache for a text key, or 0.
// NAME: XuiRefCache_Get
// FUNCTION: 00b991bb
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
