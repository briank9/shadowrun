// STATUS: 10.3% Wwise list remove: register order and dec form differ (original loads in->second before in->first, uses dec [count])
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
