// STATUS: MATCH
// FUNCTION: 006b1b00
struct StrObj {
    void AssignCStr(const char* s);
};
struct TestNode {
    StrObj* vf0C(StrObj* s);
};
StrObj* TestNode::vf0C(StrObj* s) {
    volatile int tmp = 0;
    s->AssignCStr("<empty>");
    return s;
}
