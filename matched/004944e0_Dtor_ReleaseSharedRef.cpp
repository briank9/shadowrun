// STATUS: MATCH
// DOES: [Data] Removes a section of a settings file with all its entries.
// NAME: ConfigPage::~ConfigPage
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void __stdcall Free(void*, void*) throw();
extern void* g_heap;
struct String {
    wchar_t* text;
    long* Count() const { return reinterpret_cast<long*>(text) - 1; }
    ~String() {
        if (text && InterlockedDecrement(Count()) == 0)
            Free(Count(), g_heap);
    }
};
struct Member { ~Member(); };
struct Owner {
    int reserved;
    String name;
    Member member;
    void Clear();
    ~Owner();
};

// FUNCTION: 004944e0
Owner::~Owner() {
    Clear();
}
