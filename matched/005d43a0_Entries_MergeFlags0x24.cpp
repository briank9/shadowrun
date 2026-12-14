// STATUS: MATCH
#include <new>
struct Payload {
    int data[8];
    Payload(const Payload&) throw();
};
struct Entry {
    Payload value;
    unsigned a : 1;
    unsigned b : 1;
    unsigned c : 1;
    unsigned d : 1;
};

// FUNCTION: 005d43a0
void Entries_MergeFlags0x24(Entry* first, Entry* last, const Entry& value)
{
    for (; first != last; ++first) {
        __assume(first != 0);
        new (first) Entry(value);
    }
}
