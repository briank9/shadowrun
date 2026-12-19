// STATUS: 9.6% 492B vs 606B missing EH handler and SSE2 movq
// FUNCTION: 005b1610
// FLAGS: /O2 /Gy /EHsc
extern "C" {
    void __cdecl Mem_FreeOrRelease(void* p, int heap);
}
extern int DAT_011e86d8;

struct Vec4_5B16 {
    float x, y, z, w;
};

struct Vec_5B16 {
    int pad00;
    Vec4_5B16* m_first;
    Vec4_5B16* m_last;
    Vec4_5B16* m_end;

    void __thiscall lengthError();
    Vec4_5B16* __thiscall allocate(unsigned int count);
    Vec4_5B16* __thiscall fillN(Vec4_5B16* pos, unsigned int count, const Vec4_5B16* val);
    void __thiscall moveTail(Vec4_5B16* first, Vec4_5B16* last, Vec4_5B16* dest);
    Vec4_5B16* __thiscall copyBack(Vec4_5B16* first, Vec4_5B16* last, Vec4_5B16* dest);
    void __thiscall insert(Vec4_5B16* where, unsigned int count, const Vec4_5B16* val);
};

extern Vec4_5B16* __cdecl copyRange16(Vec4_5B16* first, Vec4_5B16* last, Vec4_5B16* dest, Vec_5B16* self, Vec4_5B16* where, int tag);
extern void __cdecl fillRange16(Vec4_5B16* first, Vec4_5B16* last, const Vec4_5B16* val);

void __thiscall Vec_5B16::insert(Vec4_5B16* where, unsigned int count, const Vec4_5B16* val) {
    Vec4_5B16 tmp = *val;
    unsigned int cap = m_first ? (unsigned int)(m_end - m_first) : 0;
    if (count == 0) return;

    unsigned int sz = m_first ? (unsigned int)(m_last - m_first) : 0;
    if (0x0fffffffu - sz < count) {
        lengthError();
    }
    sz = m_first ? (unsigned int)(m_last - m_first) : 0;
    if (cap < sz + count) {
        unsigned int grow = (0x0fffffffu - (cap >> 1) < cap) ? 0 : (cap + (cap >> 1));
        sz = m_first ? (unsigned int)(m_last - m_first) : 0;
        if (grow < sz + count) {
            grow = sz + count;
        }
        Vec4_5B16* buf = allocate(grow);
        Vec4_5B16* ptr = copyRange16(m_first, where, buf, this, where, 0);
        ptr = fillN(ptr, count, &tmp);
        copyRange16(where, m_last, ptr, this, where, 0);
        unsigned int oldSz = m_first ? (unsigned int)(m_last - m_first) : 0;
        if (m_first) {
            Mem_FreeOrRelease(m_first, DAT_011e86d8);
        }
        m_end = buf + grow;
        m_last = buf + oldSz + count;
        m_first = buf;
    } else if ((unsigned int)(m_last - where) < count) {
        moveTail(where, m_last, where + count);
        fillN(m_last, count - (unsigned int)(m_last - where), &tmp);
        m_last += count;
        fillRange16(where, m_last - count, &tmp);
    } else {
        Vec4_5B16* oldEnd = m_last;
        Vec4_5B16* mid = oldEnd - count;
        moveTail(mid, oldEnd, oldEnd);
        m_last = oldEnd + count;
        copyBack(where, mid, oldEnd);
        fillRange16(where, where + count, &tmp);
    }
}
