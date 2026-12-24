// STATUS: MATCH
// DOES: [Audio] Creates the table with all 246 lines of a voice.
// NAME: sr::VocalizationTable::VocalizationTable
struct Entry;
struct Vec {
    int alloc;
    Entry** first;
    Entry** last;
    Entry** end;
    void reserve(int);
    Vec(int capacity = 0) : first(0), last(0), end(0) {
        if (capacity)
            reserve(capacity);
    }
    ~Vec();
};
struct Buf {
    void* p;
    Buf() : p(0) {}
    ~Buf();
};
struct CtlBase {
    char pad4[8];
    CtlBase(int);
    virtual ~CtlBase();
};
namespace sr {
struct VocalizationTable : CtlBase {
    Vec entries;
    Buf pairs;
    int field20;
    VocalizationTable(int);
    virtual ~VocalizationTable();
};

// FUNCTION: 008af520 ??0VocalizationTable@sr@@QAE@H@Z
VocalizationTable::VocalizationTable(int value) : CtlBase(value)
{
    field20 = 0;
}
}
