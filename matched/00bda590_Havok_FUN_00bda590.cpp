// STATUS: MATCH
struct C128 { int d[0x20]; };
struct Ring {
    char* base;
    int cap;
    int head;
    int pad;
    int count;
    void Pop(C128* out);
};
// FUNCTION: 00bda590
void Ring::Pop(C128* out)
{
    const C128* src = (const C128*)(base + (head << 7));
    *out = *src;
    head++;
    count--;
    if (head == cap) head = 0;
}
