// STATUS: 11.6%
// FUNCTION: 0061cf10
// FLAGS: /O2 /Gy

struct hkArrayBase {
    char* m_data;
    int m_size;
    int m_capacityAndFlags;

    void _reserveExactly(int newCap, int elemSize); // 0xa4dbe0
};

struct hkArrayStreamWriter {
    void** vftable;
    int pad4;
    hkArrayBase* m_arr;
    int m_offset;

    virtual int vf00();
    virtual int vf01();
    virtual int vf02();
    virtual int vf03();
    virtual int vf04();
    virtual int vf05();
    virtual int seek(int offset, int whence);
};

int hkArrayStreamWriter::seek(int offset, int whence) {
    int newPos;
    switch (whence) {
    case 0:
        newPos = offset;
        break;
    case 1:
        newPos = m_offset + offset;
        break;
    case 2:
        newPos = m_arr->m_size - offset;
        break;
    default:
        newPos = m_offset;
        break;
    }
    if (newPos < 0) {
        return 1;
    }
    hkArrayBase* arr = m_arr;
    if (arr->m_size < newPos) {
        int oldSize = arr->m_size;
        int targetSize = newPos + 1;
        if (oldSize < targetSize) {
            int cap = arr->m_capacityAndFlags & 0x3fffffff;
            if (cap < targetSize) {
                int newCap = cap * 2;
                if (newCap <= targetSize) {
                    newCap = targetSize;
                }
                arr->_reserveExactly(newCap, 1);
            }
            for (int i = oldSize; i < targetSize; ++i) {
                arr->m_data[i] = 0;
            }
        }
        arr->m_size = targetSize;
        m_arr->m_size = newPos;
    }
    m_offset = newPos;
    return 0;
}
