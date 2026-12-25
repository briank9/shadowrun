// STATUS: MATCH
// DOES: [Network] Writes a number that may be unset into a message: one bit that is 1 when it is 6 or more, and 3 bits only when it is less.
// FUNCTION: 0069f450
struct hkObjU { unsigned f; };
struct hkClsA {
    void Init(bool* out);
    void Other(hkObjU* p);
    void Run(hkObjU* p);
};
void hkClsA::Run(hkObjU* p) {
    bool b = p->f >= 6;
    Init(&b);
    if (!b) Other(p);
}
