// FUNCTION: 0x00b559d0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct hkItem {
    bool* isSomething(bool* out); // 0xac23d0
};

struct hkPtrArray {
    char m_pad[0x08];
    hkItem** m_data;
    int m_size;
    int indexOf(hkItem* item) const {
        for (int i = 0; i < m_size; ++i) {
            if (m_data[i] == item) return i;
        }
        return -1;
    }
    void removeAt(int idx); // 0xab76c0
};

struct hkOwner {
    char m_pad[0x08];
    hkItem** m_data;
    int m_size;
    char m_pad10[0x40 - 0x10];
    bool m_flag;
    int indexOf(hkItem* item) const {
        for (int i = 0; i < m_size; ++i) {
            if (m_data[i] == item) return i;
        }
        return -1;
    }
    void pushBack(hkItem* item); // 0xab77a0
    void moveItem(hkPtrArray* src, hkItem* item) {
        int idx = src->indexOf(item);
        if (indexOf(item) == -1 && idx != -1) {
            bool tmp;
            m_flag = m_flag || *item->isSomething(&tmp);
            pushBack(item);
            src->removeAt(idx);
        }
    }
};
