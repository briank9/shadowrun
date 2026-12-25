// STATUS: MATCH (automatch: twin of 008a6090)
// DOES: [Containers] Copies a range of 52-byte entries backwards, last to first, with a function for each entry (calls Record_AssignWithRefcountedStr).
struct Rec34 {
    void Assign(int src);
};

// FUNCTION: 008a5d30
int FUN_008a5d30(int a, int b, int c)
{
    int d = c;
    while (a != b) {
        b = b - 0x34;
        d = d - 0x34;
        ((Rec34*)d)->Assign(b);
    }
    return d;
}
