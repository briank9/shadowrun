// STATUS: MATCH
// DOES: [Containers] Finds a pair in a list, in any order of its values; returns its place or -1.
// NAME: hkPairArray_IndexOfAnyOrder_00b28cd0
struct Pair { int a; int b; char pad[0x18]; };
struct Table {
    Pair* data;
    int count;
    int Find(const int* key);
};

// FUNCTION: 00b28cd0
int Table::Find(const int* key) {
    int i = 0;
    if (count > 0) {
        int k0 = key[0];
        Pair* p = data;
        do {
            int a = p->a;
            if ((a == k0 && p->b == key[1]) || (p->b == k0 && a == key[1]))
                return i;
            i++;
            p++;
        } while (i < count);
    }
    return -1;
}

