// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Looks up a pointer in a two-level table by a handle that holds the group and the entry index.
template<class T> struct It { T* p; __forceinline It(T* q) : p(q) {}
    __forceinline It& operator+=(int n) { p += n; return *this; }
    __forceinline It operator+(int n) const { It t = *this; t += n; return t; }
    __forceinline T& operator*() const { return *p; } };
template<class T>
struct Vector {
    unsigned reserved; T* first; T* last; T* limit;
    __forceinline unsigned size() const { return !first ? 0 : last - first; }
    __forceinline It<T> begin() const { return It<T>(first); }
    __forceinline T& operator[](unsigned i) const { return *(begin() + i); }
};
typedef Vector<void*> Row;
extern Vector<Row>* table;
// FUNCTION: 00488d50
void* __stdcall Table_LookupHandle(const unsigned& handle) {
    unsigned group = ((handle >> 12) & 255) - 1;
    unsigned index = handle & 4095;
    if (group < table->size()) {
        if (index < (*table)[group].size()) return (*table)[group][index];
    }
    return 0;
}
