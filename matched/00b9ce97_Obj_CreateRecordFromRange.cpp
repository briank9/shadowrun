// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Deletes a number of characters from an edit field as a change that can be undone, and tells the parents.
// NAME: XuiMultilineEdit_DeleteRange
struct Owner;
void* __stdcall allocate(unsigned);
struct Recordb9b0f0 {
    virtual ~Recordb9b0f0();
    char data[0x24];
    Recordb9b0f0();
    static void* operator new(unsigned size) { return allocate(size); }
    int init(Owner*, int, int);
};
struct Owner {
    int ready();
    int link(Recordb9b0f0*);
    void notify(int);
    int create(int, int);
};

// FUNCTION: 00b9ce97
int Owner::create(int start, int length) {
    if (!ready())
        return 0;
    Recordb9b0f0* record = new Recordb9b0f0;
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
