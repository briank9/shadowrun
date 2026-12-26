// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a switch value with an empty list of sounds to a container, unless it exists already.
// NAME: Wwise::SwitchCntr_AddSwitch
// FUNCTION: 009b0ed0
struct Node_9b {
    Node_9b* next;
    int key;
    int data;
};
struct List_9b {
    Node_9b* m_head;
    Node_9b* AddKey(int key);
};
struct Obj_9b {
    char pad[0xc0];
    List_9b m_list;
    int EnsureKey(int key);
};
int Obj_9b::EnsureKey(int key) {
    int res = 1;
    Node_9b* p = m_list.m_head;
    if (p != 0) {
        do {
            if (p->key == key) {
                if (&p->data == 0)
                    res = m_list.AddKey(key) ? 1 : 2;
                return res;
            }
            p = p->next;
        } while (p != 0);
    }
    return m_list.AddKey(key) ? 1 : 2;
}
