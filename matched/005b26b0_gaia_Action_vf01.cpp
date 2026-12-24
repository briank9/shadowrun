// STATUS: MATCH
// DOES: [Loading] Loads the basic part of a mission script action: what it is for.
// NAME: gaia::Action::Load
extern int g_table;
struct Finder { int find(const unsigned*, int); };
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5();
    virtual void transfer(void*, int);
};
struct Info { int pad[3]; int version; };
struct Base {
    char pad[0x1c];
    void vf01(Stream*, int, Info*);
};
struct Record { int fields[11]; };
extern void readRecord(Stream*, Record*);
struct Action : Base {
    Record record;
    bool first;
    int value;
    bool second;
    void vf01(Stream*, const unsigned*, Info*);
};

// FUNCTION: 005b26b0
void Action::vf01(Stream* stream, const unsigned* id, Info* info)
{
    Finder finder;
    Base::vf01(stream, finder.find(id, g_table), info);
    if (info->version <= 0) {
        stream->transfer(&second, 1);
        readRecord(stream, &record);
        stream->transfer(&first, 1);
        stream->transfer(&second, 1);
        stream->transfer(&value, 4);
    }
}
