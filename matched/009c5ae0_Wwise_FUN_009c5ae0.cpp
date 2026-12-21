// STATUS: 36.8%
// FUNCTION: 009c5ae0 ?Contains@Vec@@QAE_NH@Z
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NOTE: original keeps m_end in esi plus a copy in ecx for the loop and ends with `cmp eax,esi; setne al`
// (no xor). An `unsigned char` return gives the bare setne al but not the esi copy (8.1%).
struct Vec {
    int pad0, pad1;
    int* m_begin;
    int* m_end;
    int* FindIt(int key) {
        int* cur = m_begin;
        int* end = m_end;
        while (cur != end) {
            if (*cur == key)
                break;
            ++cur;
        }
        return cur;
    }
    bool Contains(int val);
};
bool Vec::Contains(int val) {
    bool b = false;
    if (FindIt(val) != m_end)
        b = true;
    return b;
}
