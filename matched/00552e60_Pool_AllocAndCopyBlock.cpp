// STATUS: 85.2% Compiler swaps EBX and EDI for record count and table pointer
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <string.h>

struct Record { unsigned values[4]; };
struct Slot { unsigned short start, count; };
struct Storage {
    char reserved[0x264];
    Record* records;
    Slot* Reserve(unsigned short*, unsigned, int, unsigned);
};
struct Table {
    char reserved[8];
    unsigned short first, count;
    Slot* AppendRecord(Storage*, unsigned, const Record*, unsigned);
};

// FUNCTION: 00552e60
Slot* Table::AppendRecord(Storage* storage, unsigned key, const Record* data, unsigned records) {
    unsigned short index;
    Slot* slot = storage->Reserve(&index, key, 5, records);
    if (slot) {
        if (!count)
            first = index;
        ++count;
        memcpy_s(&storage->records[slot->start], slot->count * sizeof(Record), data, records * sizeof(Record));
        return slot;
    }
    return 0;
}
