// STATUS: MATCH
// DOES: [Network] Destroys the object that hands out the notices from LIVE.
// NAME: Netlib::NotificationCenter::~NotificationCenter
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
void Mem_Free(void* p) throw();
extern int g_active;

template<class T> struct List {
    struct Node { T data; Node* next; };
    struct iterator {
        Node* n;
        iterator(Node* p) : n(p) {}
        T& operator*() const { return n->data; }
        iterator& operator++() { n = n->next; return *this; }
        bool operator!=(const iterator& o) const { return n != o.n; }
    };
    int count;
    Node* head;
    int tail;
    Node sentinel;
    iterator begin() { return iterator(head); }
    iterator end() { return iterator(&sentinel); }
    ~List();
};

struct Item {
    int pad_0;
    List<void*> inner;
    ~Item() {
        for (List<void*>::iterator i = inner.begin(); i != inner.end(); ++i)
            { void* d = *i; Mem_Free(d); }
    }
};

template<class T> inline void Destroy(T* p) { p->~T(); Mem_Free(p); }

struct Obj {
    void* handle;
    List<Item*> list;
    ~Obj();
};

// FUNCTION: 00637820
Obj::~Obj()
{
    if (handle)
        CloseHandle(handle);
    for (List<Item*>::iterator i = list.begin(); i != list.end(); ++i) {
        Destroy(*i);
    }
    g_active = 0;
}
