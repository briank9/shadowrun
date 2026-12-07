// STATUS: MATCH
// FLAGS: /O1 /Gy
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
