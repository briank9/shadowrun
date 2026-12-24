// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Fills a range of 16-byte records with copies of one record.
// NAME: Record16_Fill_005b1290
struct Elem {
    float x, y, z;
    int w;
    Elem& operator=(const Elem& o) {
        x = o.x; y = o.y; z = o.z; w = o.w;
        return *this;
    }
};

inline void Fill(Elem* first, Elem* last, const Elem& val) {
    for (; first != last; ++first) {
        *first = val;
    }
}

// FUNCTION: 005b1290
void Array_FillVec4(Elem* first, Elem* last, const Elem& val) {
    if (first != last) {
        Elem* p = first;
        do {
            p->x = val.x;
            p->y = val.y;
            p->z = val.z;
            p->w = val.w;
            ++p;
        } while (p != last);
    }
}
