// STATUS: MATCH
// DOES: [Memory] Returns the size of a memory block and reports damaged memory.
// NAME: Heap::GetBlockSize
extern "C" void __cdecl __debugbreak();
int Report(const wchar_t*, ...);
struct Page {
    volatile unsigned state;
    int reserved[2];
    void* cursor;
    unsigned short size;
    char pad[0x4a];
    char data[1];
};
inline unsigned PageBase(const void* p) {
    return reinterpret_cast<unsigned>(p) & 0xffff0000;
}

// FUNCTION: 0048a740
unsigned __stdcall Heap_GetBlockSize(unsigned char* p, void*) {
    unsigned char tag = p[-1];
    if (!(tag & 0x7f) &&
        Report(L"Attempted to size invalid memory, or memory corrupted before block at address 0x%x", p))
        __debugbreak();
    if (!(tag & 0x80)) {
        Page* page = reinterpret_cast<Page*>(PageBase(p));
        void* cursor = page->cursor;
        unsigned base = PageBase(cursor);
        if (base == PageBase(page->data) && base == PageBase(page))
            (void)page->state;
        return page->size;
    }
    return **reinterpret_cast<unsigned**>(p - 5);
}
