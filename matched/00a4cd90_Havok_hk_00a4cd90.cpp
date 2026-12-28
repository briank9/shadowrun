// STATUS: MATCH
// FUNCTION: 00a4cd90
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Containers] Gives out the value stored under a 4-byte key; returns 0, or 1 when it is missing.
// NAME: hkPointerMap32_Get

struct HashMap {
    unsigned int* m_elem;
    int m_numElems;
    int m_hashMod;

    int get(unsigned int key, unsigned int* out);
};

int HashMap::get(unsigned int key, unsigned int* out)
{
    int const& mask = m_hashMod;
    unsigned int* elem = m_elem;
    unsigned int i = ((key >> 4) * 0x9e3779b1u) & mask;
    while (elem[i] != 0) {
        if (elem[i] == key) {
            goto found;
        }
        i = (i + 1) & mask;
    }
    i = mask + 1;
found:
    if ((int)i <= mask) {
        *out = elem[mask + 1 + i];
        return 0;
    }
    return 1;
}
