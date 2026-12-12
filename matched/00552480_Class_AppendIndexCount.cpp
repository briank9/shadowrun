// STATUS: 89.9% Compiler swaps esi and edi for group and returned entry
struct Matrix { float data[12]; void copyFrom(const Matrix&); };
struct Row { float data[4]; };
struct Entry { unsigned short index; };
struct Pool {
    char pad[0x264];
    Row* rows;
    Entry* reserve(unsigned*, unsigned, int, int);
};
struct Group {
    int pad[2];
    unsigned short first, count;
    Entry* append(Pool*, unsigned, const Matrix&);
};

// FUNCTION: 00552480
Entry* Group::append(Pool* pool, unsigned key, const Matrix& m) {
    unsigned index;
    Entry* entry = pool->reserve(&index, key, 0, 1);
    if (entry) {
        if (!count)
            first = (unsigned short)index;
        ++count;
        ((Matrix*)&pool->rows[entry->index])->copyFrom(m);
        return entry;
    }
    return 0;
}
