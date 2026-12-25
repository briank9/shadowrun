// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of a table of 4-byte entries with 4 in a row; the first argument selects the row and the second one the column; the table starts at offset 0 of the object.
// FUNCTION: 004042c0
struct Tab { int dummy; int* Get(int a, int b); };
int* Tab::Get(int a, int b) {
    return (int*)this + (b + 4 * a);
}
