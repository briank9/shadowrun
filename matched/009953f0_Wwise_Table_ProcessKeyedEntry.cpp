// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009953f0
struct CS { int pad[6]; };
extern "C" void __stdcall EnterCriticalSection(CS* cs);
extern "C" void __stdcall LeaveCriticalSection(CS* cs);

struct Sub {
    int Alloc(int arg);
};
struct Node {
    Node* next;
    int pad4;
    int key;
    int padc;
    Sub sub;
};
struct Table {
    int pad0;
    Node* head;
    int pad[7];
    CS cs;
    int ProcessKeyedEntry(int key, int arg);
};

int Table::ProcessKeyedEntry(int key, int arg)
{
    EnterCriticalSection(&cs);
    int res = 1;
    Node* n = head;
    if (n != 0) {
        do {
            if (n->key == key) {
                if (&n->sub == 0 || n->sub.Alloc(arg) == 0)
                    res = 2;
                LeaveCriticalSection(&cs);
                return res;
            }
            n = n->next;
        } while (n != 0);
    }
    res = 2;
    LeaveCriticalSection(&cs);
    return res;
}
