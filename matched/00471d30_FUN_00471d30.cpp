// STATUS: MATCH (return (flag && first) ? true : false;)
// NAME: EventLog::IsActive
// DOES: [Debug] Returns whether the event log is switched on and has memory.
// Bool: flag byte at +0x54 set and pointer at +0 non-null.
struct S {
    void* first;
    char pad_4[0x50];
    bool flag;
    bool Ready() const;
};

// FUNCTION: 00471d30
bool S::Ready() const
{
    return (flag && first) ? true : false;
}
