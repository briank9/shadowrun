// STATUS: 31.4% ours jumps/compares count via reload differently; original reloads [esi+8] after the cmp (50 vs 51 bytes)
int __stdcall Hash_FindStringKey(int key);

struct Table {
    int* data;
    int pad_4;
    int count;
    int GetIndexedValue(int key, int* out);
};

// FUNCTION: 00bdb0b0
int Table::GetIndexedValue(int key, int* out)
{
    int idx = Hash_FindStringKey(key);
    if (idx <= count) {
        *out = data[idx + 2 + count * 2];
        return 0;
    }
    return 1;
}
