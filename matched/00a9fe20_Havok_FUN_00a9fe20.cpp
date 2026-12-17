// STATUS: 62.3% partial
struct HPair { int key; int value; };
struct HPairArr {
    char pad[0xc];
    HPair* data;
    int count;
    int RemoveKey(int key);
};

// FUNCTION: 00a9fe20
int HPairArr::RemoveKey(int key)
{
    for (int i = 0; i < count; ++i) {
        if (data[i].key == key) {
            int v = data[i].value;
            count--;
            int n = count;
            data[i].key = data[n].key;
            data[i].value = data[n].value;
            return v;
        }
    }
    return 0;
}
