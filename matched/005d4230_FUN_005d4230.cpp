// STATUS: MATCH (if/else assigning n then return (n == 0))
// DOES: [Containers] Returns whether a list of 36-byte entries is empty.
// FUNCTION: 005d4230
struct Ring4230 {
    int pad_0; int first; int end;
    bool Empty();
};
bool Ring4230::Empty() {
    int n;
    if (first == 0) n = 0;
    else n = (end - first) / 36;
    return (n == 0);
}
