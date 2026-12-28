// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [HUD] Looks up a small number in a sorted table and returns the value of its entry, or 0.
// NAME: HUDBuy_FindValueByKey_00919bd0
struct Val { int pad[2]; int* ptr; };
struct Node { Node* _Left; Node* _Parent; Node* _Right; int key; Val* value; };
struct Cont { int comp; Node* _Myhead; };
struct iterator { Cont* _Mycont; Node* _Ptr; int _Extra; };
struct Map { iterator& find(iterator& out, const unsigned char& key); };
struct Owner {
    char pad_0[0x138];
    Map m_map;
    int FindValue(unsigned char key);
};
// FUNCTION: 00919bd0
int Owner::FindValue(unsigned char key) {
    iterator tmp;
    const iterator& it = m_map.find(tmp, key);
    bool valid = (it._Mycont != 0 && it._Ptr != it._Mycont->_Myhead);
    if (!valid)
        return 0;
    return *it._Ptr->value->ptr;
}
