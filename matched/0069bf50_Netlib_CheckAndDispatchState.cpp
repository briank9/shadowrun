// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Network] Reads or writes the number of a team; no team takes only one bit.
// NAME: Net_SerializeTeamId

struct Obj {
    char m_pad00[0x44];
    int m_val;
};

struct Netlib {
    char m_pad00[4];
    int m_mode;

    void readBool(bool* b);
    void appendBit(bool* b);
    void dispatch2(Obj* o);
    void dispatchOther(Obj* o);
    void checkAndDispatch(Obj* o);
};

// FUNCTION: 0069bf50
void Netlib::checkAndDispatch(Obj* o) {
    if (m_mode == 2) {
        bool b;
        readBool(&b);
        if (!b) {
            dispatch2(o);
        }
    } else {
        bool b = (o->m_val == (int)0x80000000);
        appendBit(&b);
        if (!b) {
            dispatchOther(o);
        }
    }
}
