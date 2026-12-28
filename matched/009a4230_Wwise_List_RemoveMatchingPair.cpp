// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Removes the list entry with a given key and value; returns 1, or 2 when there is none.
namespace Wwise {

struct Node {
    Node* m_next;
    int m_key;
    int m_val;
};

struct List {
    Node* m_first;
    Node* m_last;
    Node* m_free;
    unsigned int m_count;

    int List_RemoveMatchingPair(int key, const int& val);
};

// FUNCTION: 009a4230
int List::List_RemoveMatchingPair(int key, const int& val) {
    Node* cur = m_first;
    Node* prev = 0;
    while (cur) {
        if (cur->m_key == key && cur->m_val == val) {
            if (cur == m_first)
                m_first = cur->m_next;
            else
                prev->m_next = cur->m_next;
            if (cur == m_last)
                m_last = prev;
            cur->m_next = m_free;
            m_free = cur;
            m_count--;
            return 1;
        }
        prev = cur;
        cur = cur->m_next;
    }
    return 2;
}

} // namespace Wwise
