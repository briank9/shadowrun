// STATUS: MATCH 0061ce80
// FLAGS: /O2 /Gy
// DOES: [Files] Writes bytes into the growing array of a Havok writer.
// NAME: hkArrayStreamWriter::Write
// BATCH: fresh_0385
// FUNCTION: 0061ce80
struct hkArr_0061ce80 {
    char* m_data;
    int m_size;
    int m_capAndFlags;
};
void __cdecl hkArr_reserve_00a4dbe0(hkArr_0061ce80* a, int cap, int elemSize);
void __cdecl hkMemcpy_00a4e0f0(void* dst, const void* src, int n);
struct hkArrayStreamWriter_0061ce80 {
    int pad0, pad4;
    hkArr_0061ce80* m_arr;
    int m_offset;
    int write(const void* buf, int nbytes);
};
int hkArrayStreamWriter_0061ce80::write(const void* buf, int nbytes) {
    hkArr_0061ce80* a = m_arr;
    int size = a->m_size;
    int remain = size - m_offset;
    if (nbytes > remain) {
        int newSize = (size - remain) + nbytes;
        int need = newSize + 1;
        int cap = a->m_capAndFlags & 0x3fffffff;
        if (cap < need) {
            int newCap = cap * 2;
            if (need >= newCap) {
                newCap = need;
            }
            hkArr_reserve_00a4dbe0(a, newCap, 1);
        }
        m_arr->m_size = newSize;
        m_arr->m_data[newSize] = 0;
    } else if ((a->m_capAndFlags & 0x3fffffff) > size) {
        a->m_data[size] = 0;
    }
    hkMemcpy_00a4e0f0(m_arr->m_data + m_offset, buf, nbytes);
    m_offset += nbytes;
    return nbytes;
}
