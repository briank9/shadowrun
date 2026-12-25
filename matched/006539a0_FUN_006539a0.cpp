// STATUS: MATCH
// DOES: [Containers] Adds a 10-byte entry to a ring buffer and marks it as not empty.
#pragma pack(push, 2)
struct E10 { unsigned __int64 a; unsigned short b; };
#pragma pack(pop)
struct Ring2 {
    unsigned cap;
    unsigned char flag;
    unsigned head;
    char pad_c[4];
    char* base;
    void Push(const E10* e);
};
// FUNCTION: 006539a0
void Ring2::Push(const E10* e)
{
    E10* dst = (E10*)(base + head * 10);
    *dst = *e;
    unsigned h = (head + 1) % cap;
    flag = 0;
    head = h;
}
