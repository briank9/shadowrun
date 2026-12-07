// STATUS: MATCH
struct StrList {
    int FindIndex(int key);
    char pad_0[8];
};

struct Map {
    int FindValueByKey(int key);
    char pad_0[0xc];
    StrList keys;
    int* values;
};

// FUNCTION: 00477580
int Map::FindValueByKey(int key)
{
    int idx = keys.FindIndex(key);
    if (idx != -1)
        return values[idx];
    return 0;
}
