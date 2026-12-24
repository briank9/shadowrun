// STATUS: 83.2%
// DOES: [Physics] Walks the set bits of a mask over broad-phase nodes and collects the ones that overlap the query, either as pairs or as a plain node list.
struct hkArrayUtil {
    static void _reserveMore(void* array, int elemSize);
};

template<class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline void pushBackUnchecked(const T& value) {
        m_data[m_size] = value;
        ++m_size;
    }
    __forceinline void pushBack(const T& value) {
        if (m_size == getCapacity())
            hkArrayUtil::_reserveMore(this, sizeof(T));
        pushBackUnchecked(value);
    }
};

struct Pair { int key; unsigned value; };
struct Aabb { unsigned min, max; };
struct Cell {
    unsigned min, max;
    int pad;
    unsigned value; char nend4[8];
};

static __forceinline void collect(Cell* c, int key, const Aabb* box, int listOnly,
                                  hkArray<Pair>* pairs, hkArray<Cell*>* cells)
{
    if (((c->max - box->min) | (box->max - c->min)) & 0x80008000)
        return;
    unsigned value = c->value;
    if (value & 1) return;
    if (!listOnly) {
        Pair p = {key, value};
        pairs->pushBack(p);
    } else {
        cells->pushBackUnchecked(c);
    }
}

struct Broadphase {
    char pad[0x70];
    Cell* m_cells;
    int m_numCells;
    void CollectBitmaskPairs(int key, const unsigned* bits, const Aabb* box, int listOnly,
                             hkArray<Pair>* pairs, hkArray<Cell*>* cells);
};

// FUNCTION: 00b26970
void Broadphase::CollectBitmaskPairs(int key, const unsigned* bits, const Aabb* box, int listOnly,
                                      hkArray<Pair>* pairs, hkArray<Cell*>* cells)
{
    Cell* row = m_cells;
    const unsigned* end = bits + (m_numCells >> 5) + 1;
    for (; bits < end; row += 32, ++bits) {
        unsigned mask = *bits;
        Cell* c = row;
        while (mask) {
            if (mask & 15) {
                if (mask & 1) collect(c, key, box, listOnly, pairs, cells);
                if (mask & 2) collect(c + 1, key, box, listOnly, pairs, cells);
                if (mask & 8) collect(c + 3, key, box, listOnly, pairs, cells);
                if (mask & 4) collect(c + 2, key, box, listOnly, pairs, cells);
            }
            c += 4;
            mask >>= 4;
        }
    }
}
