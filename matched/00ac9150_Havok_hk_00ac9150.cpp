// STATUS: MATCH 100.0% (58/58 bytes) agent=g7
// FUNCTION: 0x00ac9150
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the list of kept orders of a world, with its critical section.
// NAME: hkWorldOperationQueue_ctor
struct hkArr_ac9150 {
    void* m_data;
    int m_size;
    unsigned int m_cap;
    hkArr_ac9150() : m_data(0), m_size(0), m_cap(0x80000000) {}
};
struct Node_ac9150 {
    Node_ac9150(int cap);
};
struct Obj_ac9150 {
    hkArr_ac9150 m_a;
    int m_c;
    hkArr_ac9150 m_b;
    char m_1c;
    char pad[3];
    Node_ac9150 m_node;
    Obj_ac9150(int a);
};
Obj_ac9150::Obj_ac9150(int a) : m_node(4000) {
    m_c = a;
    m_1c = 0;
}
