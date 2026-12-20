// STATUS: 27.4%
// FUNCTION: 0061cf10
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
struct hkArrayBase { char* m_data; int m_size; int m_capacityAndFlags; };
extern "C" void __cdecl hkArrayBase_reserveExactly(hkArrayBase* arr, int newCap, int elemSize);
struct hkArrayStreamWriter {
    hkArrayBase* m_arr;
    int m_offset;
    virtual int vf00(); virtual int vf01(); virtual int vf02();
    virtual int vf03(); virtual int vf04(); virtual int vf05();
    virtual int seek(int offset, int whence);
};
int hkArrayStreamWriter::seek(int offset, int whence) {
    int newPos = m_offset;
    switch (whence) {
    case 0: newPos = offset; break;
    case 1: newPos += offset; break;
    case 2: newPos = m_arr->m_size - offset; break;
    default: break;
    }
    if (newPos < 0) return 1;
    hkArrayBase* arr = m_arr;
    if (arr->m_size < newPos) {
        int oldSize = arr->m_size;
        int targetSize = newPos + 1;
        if (oldSize < targetSize) {
            int cap = arr->m_capacityAndFlags & 0x3fffffff;
            if (cap < targetSize) {
                int newCap = cap * 2;
                if (newCap <= targetSize) newCap = targetSize;
                hkArrayBase_reserveExactly(arr, newCap, 1);
            }
            for (int i = oldSize; i < targetSize; ++i) arr->m_data[i] = 0;
        }
        arr->m_size = targetSize;
        m_arr->m_size = newPos;
    }
    m_offset = newPos;
    return 0;
}
