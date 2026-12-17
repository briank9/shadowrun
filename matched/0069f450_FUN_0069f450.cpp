// STATUS: MATCH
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
