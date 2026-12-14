// STATUS: 18.8% Static helper takes archive on stack rather than in ebx
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual int tell();
};
struct Archive {
    Stream* stream();
    void write(const char*, int);
};
struct Entry {
    int key, offset;
};
struct Entries {
    Entry* data;
    int size, capacity;
};
extern void Buffer_GrowDoubleCopy(Entries*, int);
extern int Str_CountChars(const char*);

// FUNCTION: 00b512a0
static __declspec(noinline) int writeEntry(Archive* ar, Entries* list, const char* name, int key) {
    int offset = ar->stream()->tell();
    if (list->size == (list->capacity & 0x3fffffff))
        Buffer_GrowDoubleCopy(list, sizeof(Entry));
    Entry& entry = list->data[list->size];
    entry.key = key;
    entry.offset = offset;
    ++list->size;
    ar->write(name, Str_CountChars(name) + 1);
    return 0;
}

int saveName(Archive* ar, Entries* list, const char* name, int key) {
    return writeEntry(ar, list, name, key);
}
