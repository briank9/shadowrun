// FUNCTION: 009c1970
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct IdArr {
    unsigned int m_uReserved;
    int* pBegin;
    int* pEnd;

    int* Find(int val) {
        int* it = pBegin;
        int* end = pEnd;
        while (it != end && *it != val) {
            ++it;
        }
        return (it != end) ? it : 0;
    }

    bool GrowArray(unsigned int growBy);

    int* AddLast(int val) {
        unsigned int len = (unsigned int)(pEnd - pBegin);
        if (len >= m_uReserved) {
            if (!GrowArray(8) || len >= m_uReserved) {
                return 0;
            }
        }
        int* p = pEnd++;
        if (p) {
            *p = val;
        }
        return p;
    }
};

struct Owner {
    unsigned char pad[0x24];
    IdArr m_arr;

    int AddUnique(int val);
};

int Owner::AddUnique(int val) {
    if (m_arr.Find(val)) {
        return 1;
    }
    return m_arr.AddLast(val) ? 1 : 2;
}
