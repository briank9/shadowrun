// STATUS: 21.3% dflt is reloaded from the stack instead of kept in edi across the call (original pushes esi and edi)
struct Hash {
    int* data;
    int pad_4;
    int count;
    int FindStringKey(int key);
    int LookupStringKeyOrDefault(int key, int dflt);
};

// FUNCTION: 00bdb0f0
int Hash::LookupStringKeyOrDefault(int key, int dflt) {
    int k = key;
    int d = dflt;
    int idx = FindStringKey(k);
    int r;
    if (count < idx) {
        r = d;
    } else {
        r = data[idx + 2 + count * 2];
    }
    return r;
}
