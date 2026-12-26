// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the value of a text key of a package table, or 0.
// NAME: XuiStringMap_GetB
// FUNCTION: 00ba02d3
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
