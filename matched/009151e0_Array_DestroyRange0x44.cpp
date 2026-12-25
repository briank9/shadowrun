// STATUS: MATCH
// DOES: [Containers] Copies a range of 68-byte entries to empty memory.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <memory>
struct Entry {
    char data[0x44];
    Entry(const Entry &);
};
struct Alloc {
    void construct(Entry *p, const Entry &value) { std::_Construct(p, value); }
    void destroy(Entry *);
};

// FUNCTION: 009151e0
Entry *Copy(Entry *first, Entry *last, Entry *dest, Alloc &al) {
    return std::_Uninit_copy(first, last, dest, al,
        std::_Nonscalar_ptr_iterator_tag(), std::_Range_checked_iterator_tag());
}
