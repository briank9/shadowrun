// STATUS: MATCH
// DOES: [Network] Writes a number that may be unset into a message: one bit that is 1 when it is 3 or more, and 2 bits only when it is less.
// FUNCTION: 006a0830
struct hkObjU2 { unsigned f; };
struct hkClsB {
    void Init(bool* out);
    void Other(hkObjU2* p);
    void Run(hkObjU2* p);
};
void hkClsB::Run(hkObjU2* p) {
    bool b = p->f >= 3;
    Init(&b);
    if (!b) Other(p);
}
