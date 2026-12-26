// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Adds a value under a text key to a table with 27 slots; 0 when memory is short.
// NAME: XuiHashTable_Insert
extern void *__stdcall Allocate(unsigned);
extern unsigned __stdcall Hash(const wchar_t *);
struct Node {
    unsigned hash;
    wchar_t *key;
    int value;
    Node *next, *prev;
    static void *operator new(unsigned n) { return Allocate(n); }
    Node(const int &v) : key(0), next(0), prev(0) { value = v; }
    void Destroy(int);
    int CopyKey(const wchar_t *);
};
struct Table {
    Node *buckets[27];
    int Insert(const wchar_t *, const int &);
};

// FUNCTION: 00b7af68
int Table::Insert(const wchar_t *key, const int &value) {
    unsigned hash = Hash(key);
    Node *node = new Node(value);
    if (!node) return 0;
    if (!node->CopyKey(key)) {
        node->Destroy(1);
        return 0;
    }
    node->hash = hash;
    Node *&head = buckets[hash % 27];
    node->next = head;
    if (head) head->prev = node;
    head = node;
    return 1;
}
