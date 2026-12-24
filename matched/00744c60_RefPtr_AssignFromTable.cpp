// STATUS: MATCH (128/128B); caching `long* c = count(); InterlockedIncrement(c);` fixes both esi/edi swap and lea eax,[edi-4]
// DOES: [Menus] Returns the label text of a match type.
// NAME: ShellData_GetLabel
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct String {
    char* data;
    String(const char*);
    ~String();
    long* count() const { return (long*)(data - 4); }
    String& operator=(const String& other) {
        if (data && !InterlockedDecrement(count()))
            Free(count());
        data = other.data;
        if (data) {
            long* c = count();
            InterlockedIncrement(c);
        }
        return *this;
    }
};
struct Info { char pad[0x38]; String name; };
struct Entry { char pad[0x18]; Info* info; };
struct Table {
    int reserved;
    Entry** entries;
    Entry*& operator[](int i) { return entries[i]; }
};

// FUNCTION: 00744c60
String __stdcall lookupName(Table& table, const int& id) {
    String result("");
    if (table[id])
        result = table[id]->info->name;
    return result;
}
