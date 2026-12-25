// STATUS: MATCH twin of 00428040
// DOES: [Menus] Sends a record of five values to the visual of a control; returns the error code when that fails, else 0.
struct Record { int fields[5]; };
extern int __stdcall FindItem(void*, void**);
extern int __stdcall Apply(void*, Record*);
struct Control {
    int reserved;
    void* handle;
    int ForwardRecordToItem(const Record&);
};

// FUNCTION: 00428100
int Control::ForwardRecordToItem(const Record& source) {
    void* item = 0;
    if (FindItem(handle, &item) >= 0 && item) {
        Record record = source;
        int result = Apply(item, &record);
        if (result < 0)
            return result;
    }
    return 0;
}
