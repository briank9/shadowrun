// STATUS: MATCH
struct HasEntries_Sub {
    int Class_HasEntries();
};
struct HasEntries_Holder {
    char pad_0[0x18];
    HasEntries_Sub sub_18;
    bool HasEntriesBool();
};
// FUNCTION: 00679db0
bool HasEntries_Holder::HasEntriesBool() {
    if (sub_18.Class_HasEntries() == 0) {
        return false;
    }
    return true;
}
