// STATUS: 29.3% partial (cl 13.10.3077, /O2 /Gy; was 10.3%)
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Node990 {
    Node990* next;
};
struct Pair990 {
    Node990* first;
    Node990* second;
};
struct List990 {
    Node990* head;
    Node990* tail;
    Node990* free;
    int count;
    void Remove(Pair990* out, Pair990* in);
};

// FUNCTION: 00990580
void List990::Remove(Pair990* out, Pair990* in) {
    Node990* a = in->first;
    Node990* b = in->second;
    Node990* nx = a->next;
    Node990* nn = nx;
    if (a == head) head = nn;
    else b->next = nn;
    if (a == tail) tail = b;
    a->next = free;
    free = a;
    --count;
    out->first = nx;
    out->second = b;
}
