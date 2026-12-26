// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds the number of a sound object to the exceptions of an action, unless it is there already.
// NAME: Wwise::ActionExcept_AddException

inline void* operator new(unsigned int, void* p) { return p; }

struct AkArray {
    unsigned int m_cap;
    int* m_begin;
    int* m_end;

    bool Grow(unsigned int extra);

    int* Exists(int val) {
        int* cur = m_begin;
        int* end = m_end;
        while (cur != end) {
            if (*cur == val)
                break;
            ++cur;
        }
        return (cur != end) ? cur : 0;
    }

    int* AddLast() {
        unsigned int n = (unsigned int)(m_end - m_begin);
        if (n >= m_cap) {
            if (!Grow(8))
                return 0;
        }
        if (n < m_cap) {
            return m_end++;
        }
        return 0;
    }

    int* AddLast(int val) {
        int* p = AddLast();
        if (p)
            new (p) int(val);
        return p;
    }
};

struct WwiseObj {
    unsigned char pad[0x24];
    AkArray m_arr;

    int AddUnique(int val);
};

// FUNCTION: 009c1970
int WwiseObj::AddUnique(int val) {
    if (m_arr.Exists(val))
        return 1;
    int* p = m_arr.AddLast(val);
    return p ? 1 : 2;
}
