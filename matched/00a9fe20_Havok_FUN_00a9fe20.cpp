// STATUS: MATCH (Havok flags + volatile int count + data[i] = data[last])
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Reflection] Finds an object in the list of motions, removes it and returns its class; 0 when it is missing.
// NAME: hkVersion_TakeMotion_00a9fe20
struct HPair { int key; int value; };
struct HPairArr {
    char pad[0xc];
    HPair* data;
    volatile int count;
    int RemoveKey(int key);
};
// FUNCTION: 00a9fe20
int HPairArr::RemoveKey(int key)
{
    int n = count;
    for (int i = 0; i < n; ++i) {
        if (data[i].key == key) {
            int v = data[i].value;
            --count;
            int last = count;
            data[i] = data[last];
            return v;
        }
    }
    return 0;
}
