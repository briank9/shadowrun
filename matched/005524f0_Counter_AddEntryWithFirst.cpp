// STATUS: 89.9% Compiler swaps esi and edi for group and returned entry
struct Matrix { float data[16]; void copyFrom(const Matrix&); };
struct Row { float data[4]; };
struct Entry { unsigned short index; };
struct Pool {
    char pad[0x264];
    Row* rows;
    Entry* reserve(unsigned short*, unsigned short, int, int);
};
struct Group {
    int pad[2];
    unsigned short first, count;
    Entry* append(Pool*, unsigned short, const Matrix&);
};

// FUNCTION: 005524f0
Entry* Group::append(Pool* pool, unsigned short key, const Matrix& m) {
    unsigned short index;
    Entry* entry = pool->reserve(&index, key, 2, 1);
    if (entry) {
        if (!count)
            first = index;
        ++count;
        ((Matrix*)&pool->rows[entry->index])->copyFrom(m);
        return entry;
    }
    return 0;
}
