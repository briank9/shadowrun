// FUNCTION: 0x00b1f2a0
// STATUS: PARTIAL
// FLAGS: /O2 /GS-

struct EndPoint {
    unsigned short m_value;
    unsigned short m_idx;
};

struct ObjArray {
    EndPoint* m_data;
    void merge(int baseOffset, int leftCount, int rightCount, int axis, EndPoint* temp);
};

extern unsigned int g_handleTables[6];

static inline void writeBack(int baseOffset, int axis, EndPoint* arr, EndPoint* p) {
    int slot = (p->m_value & 1) + axis * 2;
    short* dst = (short*)(g_handleTables[slot] + ((unsigned int)p->m_idx << 4) + baseOffset);
    *dst = (short)(p - arr);
}

void ObjArray::merge(int baseOffset, int leftCount, int rightCount, int axis, EndPoint* temp) {
    for (int i = 0; i < leftCount; ++i) {
        temp[i] = m_data[i];
    }

    EndPoint* data = m_data;
    EndPoint* left = temp + 1;
    EndPoint* leftEnd = temp + leftCount - 1;
    EndPoint* right = data + leftCount;
    EndPoint* out = data + 1;
    EndPoint* rightEnd = data + leftCount + rightCount;

    while (left->m_value < right->m_value) {
        ++left;
        ++out;
    }

    if (left < leftEnd) {
        while (right < rightEnd) {
            while (left->m_value < right->m_value) {
                *out = *left;
                writeBack(baseOffset, axis, m_data, out);
                ++left;
                ++out;
                if (left >= leftEnd) {
                    goto tail_right;
                }
            }
            *out = *right;
            writeBack(baseOffset, axis, m_data, out);
            ++out;
            ++right;
        }
    } else {
tail_right:
        while (right < rightEnd) {
            *out = *right;
            writeBack(baseOffset, axis, m_data, out);
            ++right;
            ++out;
        }
    }

    while (left <= leftEnd) {
        *out = *left;
        writeBack(baseOffset, axis, m_data, out);
        ++left;
        ++out;
    }
}
