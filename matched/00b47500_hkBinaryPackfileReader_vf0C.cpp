// STATUS: 63.3% cmp [eax+4*ecx], 0 before lea vs lea before load (30/30B)
struct hkBinaryPackfileReader {
    char pad[0x20];
    int* m_arr;
    int vf0C(int idx, int off);
};

// FUNCTION: 00b47500
int hkBinaryPackfileReader::vf0C(int idx, int off)
{
    int* p = &m_arr[idx];
    if (*p)
        return *p + off;
    return 0;
}
