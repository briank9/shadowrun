// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Adds a list of numbers to a group of shader parameters.
// NAME: ParameterScope::AddFloatArray
#include <string.h>

struct Record { unsigned values[4]; };
struct Storage {
    char reserved[0x264];
    Record* records;
    unsigned short* Reserve(unsigned short*, unsigned, int, unsigned);
};
struct Table {
    char reserved[8];
    unsigned short first, count;
    unsigned short* AppendRecord(Storage*, unsigned, const void*, unsigned);
};

// FUNCTION: 00552ee0
unsigned short* Table::AppendRecord(Storage* storage, unsigned key, const void* data, unsigned words) {
    unsigned short index;
    unsigned short* slot = storage->Reserve(&index, key, 9, words);
    if (slot) {
        if (!count)
            first = index;
        ++count;
        memcpy_s(&storage->records[*slot], words * 4, data, words * 4);
        return slot;
    }
    return 0;
}
