// STATUS: 4.8% partial
extern "C" void* __cdecl Wwise_Malloc(int size, int flags);
extern int g_wwEmpty;
extern int g_wwTag;
extern "C" char Wwise_vt[];

struct WwItem {
    WwItem* next;
    void* vt;
    int pad[4];
};
struct WwList {
    WwItem* head;
    WwItem* tail;
    int count;
    WwItem* arr;
    int size;
    int flags;
    void Init(int n, int a, int b);
};

// FUNCTION: 009b5060
void WwList::Init(int n, int a, int b) {
    head = 0;
    tail = 0;
    size = b;
    flags = n;
    if (n > 0) {
        arr = (WwItem*)Wwise_Malloc(n * 24, b);
        if (arr != 0) {
            WwItem* p = arr;
            for (int i = 0; i < count; ++i) {
                p->next = p + 1;
                p++;
            }
            p->next = 0;
        }
    }
    count = 0;
}
