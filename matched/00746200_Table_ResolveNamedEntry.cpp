// STATUS: MATCH
// NOTE: operator+ has a visible noinline body, as in 004e7b90: the compiler then knows that its arguments do not escape.
// DOES: [Data] Looks up an entry by key and returns its name with the value and, if not blank, the suffix added, each after a separator (purpose unknown).
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
extern const char g_separator[]; // 0xf1fdc0

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct String {
    char* s;
    long* Rc() const { return (long*)s - 1; }
    String(const String& o) : s(o.s) {
        if (s) InterlockedIncrement(Rc());
    }
    String() : s(0) {}
    String(const char* text) { Assign(text); }
    ~String() { if (s && InterlockedDecrement(Rc()) == 0) Free(Rc()); }
    void Assign(const char* text);
    bool IsBlank() const;
    const char* Data() const { return s; }
    void Append(const char* text);
};

void Str_Concat(String* r, const char* a, const char* b);
__declspec(noinline) String operator+(const String& a, const String& b) { String r; Str_Concat(&r, a.s, b.s); return r; }   // 0x46a2d0

struct Entry {
    char pad[0x2c];
    String name;
    String value;
    String suffix;
};

struct Node {
    char pad[0x18];
    Entry* entry;
};
struct Key {
    unsigned index, tag;
    bool IsValid() const {
        return *(const unsigned __int64*)this != 0x8000000000000000ULL;
    }
};
struct Table {
    int pad;
    Node** begin;
    Node** end;

    unsigned size() const { return begin ? (unsigned)(end - begin) : 0; }
    Node* const& operator[](unsigned i) const { return begin[i]; }
    Entry* Resolve(const Key& key) const {
        if (key.IsValid() && key.index < size() && (*this)[key.index])
            return (*this)[key.index]->entry;
        return 0;
    }
};

// FUNCTION: 00746200
String __stdcall Table_ResolveNamedEntry(Table* table, Key key)
{
    Entry* entry = table->Resolve(key);
    String result = entry->name;
    String value = entry->value;
    result.Append((String(g_separator) + value).Data());
    String suffix = entry->suffix;
    if (!suffix.IsBlank())
        result.Append((String(g_separator) + suffix).Data());
    return result;
}
