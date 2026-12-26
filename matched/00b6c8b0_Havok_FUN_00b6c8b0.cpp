// STATUS: MATCH
// DOES: [Physics] Copies a number of wheel records.
// NAME: CopyWheels_00b6c8b0
struct Elem {
    char pad[0xc0];
    void Run(Elem* end);
};

// FUNCTION: 00b6c8b0
void Havok_RunRange(Elem* start, Elem* end, int n)
{
    if (n <= 0) return;
    int d = (int)end - (int)start;
    do {
        start->Run((Elem*)((char*)start + d));
        start = (Elem*)((char*)start + 0xc0);
    } while (--n);
}
