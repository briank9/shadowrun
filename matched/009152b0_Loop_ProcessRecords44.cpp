// STATUS: MATCH
// DOES: [Containers] Fills empty memory with n copies of a 68-byte entry.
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

// FUNCTION: 009152b0
void Fill(Entry *first, unsigned count, const Entry &value, Alloc &al) {
    std::_Uninit_fill_n(first, count, value, al,
        std::_Nonscalar_ptr_iterator_tag(), std::_Range_checked_iterator_tag());
}
