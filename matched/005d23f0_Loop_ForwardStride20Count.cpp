// STATUS: MATCH
// DOES: [Containers] Fills raw memory with n copies of a 32-byte entry.
#include <new>
struct Record {
    int fields[8];
    Record(const Record&);
};

// FUNCTION: 005d23f0
void Loop_ForwardStride20Count(Record* first, unsigned count, const Record& source) {
    Record* begin = first;
    try {
        for (; count > 0; --count, ++first)
            new (first) Record(source);
    } catch (...) {
        for (; begin != first; ++begin)
            begin->~Record();
        throw;
    }
}
