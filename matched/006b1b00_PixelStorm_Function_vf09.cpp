// STATUS: MATCH
// DOES: [Text] Stores a fixed text in the given text object and returns that object.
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
