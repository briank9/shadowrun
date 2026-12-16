// STATUS: 98.7% getEntry(J_(v)) join fixed the rotation; left: two stack reloads swapped
void hkArrayUtil_reserveMore(void* arr, int elemSize);
struct Pair { int key; unsigned val; };
template<class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    T& operator[](int i) const { return m_data[i]; }
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void pushBack(const T& t) {
        if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
        m_data[m_size] = t;
        m_size++;
    }
};

struct ListEntry { int m_x; hkArray<unsigned short> m_ids; };
struct Cell { int m_min; int m_max; int m_pad; unsigned m_val; };

struct Broadphase {
    char pad_0[0x70];
    Cell* m_cells;      // 0x70
    int m_numCells;     // 0x74
    char pad_78[0xa8 - 0x78];
    hkArray<char> m_lists;      // 0xa8
    ListEntry* getEntry(const int& v) const { return (ListEntry*)(&m_lists[v & ~1]); }
    void collect(int key, unsigned short id, const unsigned* bits, const int* aabb, hkArray<Pair>* out);
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00b265f0
void Broadphase::collect(int key, unsigned short id, const unsigned* bits, const int* aabb, hkArray<Pair>* out)
{
    Cell* row = m_cells;
    const unsigned* end = bits + (m_numCells >> 5) + 1;
    for (; bits < end; row += 32, bits++) {
        unsigned m = *bits;
        Cell* c = row;
        while (m != 0) {
            if ((m & 0xff) == 0) {
                c += 8;
                m >>= 8;
            } else {
            if ((m & 1) && (((c->m_max - aabb[0]) | (aabb[1] - c->m_min)) & 0x80008000) == 0) {
                int v = c->m_val;
                if ((v & 1) == 0) {
                    Pair p; p.key = key; p.val = v;
                    out->pushBack(p);
                } else {
                    getEntry(J_(v))->m_ids.pushBack(id);
                }
            }
            c++;
            m >>= 1;
            }
        }
    }
}
