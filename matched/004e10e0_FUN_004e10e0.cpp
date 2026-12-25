// STATUS: MATCH
// DOES: [Core] Removes a text with its entry from the sorted tree at offset 8, when it is there.
// FUNCTION: 004e10e0
struct Node_4e10e0 {
    int dummy;
};
struct Map_4e10e0 {
    int pad;
    Node_4e10e0* m_head;
    Node_4e10e0** find(Node_4e10e0** out, int key);
    Node_4e10e0** erase(Node_4e10e0** out, Node_4e10e0* it);
};
struct Obj_4e10e0 {
    int pad[2];
    Map_4e10e0 m_map;
    void EraseKey(int key);
};
void Obj_4e10e0::EraseKey(int key) {
    Node_4e10e0* it;
    Node_4e10e0* found = *m_map.find(&it, key);
    if (found != m_map.m_head) {
        m_map.erase(&it, found);
    }
}
