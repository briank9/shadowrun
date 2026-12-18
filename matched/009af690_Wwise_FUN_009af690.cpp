// FUNCTION: 009af690
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct IdArr {
    int pad;
    int* pBegin;
    int* pEnd;

    int* Find(int val) {
        int* it = pBegin;
        int* end = pEnd;
        while (it != end && *it != val) {
            ++it;
        }
        return (it != end) ? it : 0;
    }

    void Remove(int val);
};

struct Node {
    Node* pNext;
    int id;
    IdArr arr;
};

struct AudioMgr {
    unsigned char pad[0xc0];
    Node* pHead;

    IdArr* FindArr(int id) {
        Node* n = pHead;
        while (n) {
            if (n->id == id)
                return &n->arr;
            n = n->pNext;
        }
        return 0;
    }

    int Unregister(int id, int val);
};

int AudioMgr::Unregister(int id, int val) {
    if (val == -1) {
        return 0x1f;
    }
    IdArr* a = FindArr(id);
    if (a && a->Find(val)) {
        a->Remove(val);
    }
    return 1;
}
