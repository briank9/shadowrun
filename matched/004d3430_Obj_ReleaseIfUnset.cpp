// STATUS: MATCH
// NAME: Netlib::Moniker::GetText
// DOES: [Network] Returns the text of a network identifier; makes it first when it is not there yet.
// FUNCTION: 004d3430
struct Obj {
    virtual void vf0();
    char flag_4;
    char* ReleaseIfUnset();
};

char* Obj::ReleaseIfUnset() {
    if (flag_4 == 0) {
        vf0();
    }
    return &flag_4;
}
