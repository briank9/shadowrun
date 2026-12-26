// STATUS: MATCH
// DOES: [Containers] Returns the value of a place in a search table with texts as keys.
// NAME: hkStringMap_GetValueAt
struct Arr {
    int* data;
    int pad_4;
    int n;
    int FUN_00bdaed0(int i);
};
// FUNCTION: 00bdaed0
int Arr::FUN_00bdaed0(int i) {
    return data[i + 2 + n * 2];
}
