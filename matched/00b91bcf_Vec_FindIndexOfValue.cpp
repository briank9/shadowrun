// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Containers] Finds the number of an entry in a list of 4-byte values, or -1.
// NAME: XuiDwordArray_Find
struct Vec {
    int* data;
    int count;
    int FindIndexOfValue(int* value);
};

// FUNCTION: 00b91bcf
int Vec::FindIndexOfValue(int* value)
{
    int i = 0;
    if (count > 0) {
        int v = *value;
        int* p = data;
        do {
            if (*p == v) {
                return i;
            }
            ++i;
            ++p;
        } while (i < count);
    }
    return -1;
}
