// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Owner;
void* __stdcall allocate(unsigned);
struct Record {
    virtual ~Record();
    char data[0x24];
    Record();
    static void* operator new(unsigned size) { return allocate(size); }
    int init(Owner*, int, int);
};
struct Owner {
    int ready();
    int link(Record*);
    void notify(int);
    int create(int, int);
};

// FUNCTION: 00b9ce97
int Owner::create(int start, int length) {
    if (!ready())
        return 0;
    Record* record = new Record;
    if (!record)
        return 0x8007000e;
    int status = record->init(this, start, start + length);
    if (status < 0) {
        delete record;
        return status;
    }
    status = link(record);
    if (status < 0) {
        delete record;
        return status;
    }
    notify(13);
    return status;
}
