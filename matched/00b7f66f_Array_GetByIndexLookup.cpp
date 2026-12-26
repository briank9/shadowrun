// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the value of a text key, or 0.
// NAME: XuiStringMap_Get
// FUNCTION: 00b7f66f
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
