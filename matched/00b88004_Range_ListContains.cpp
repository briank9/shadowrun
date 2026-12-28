// STATUS: MATCH
// FUNCTION: 00b88004
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Tells whether a character lies in one of the ranges of a list; used for the property "AllowedChars".
// NAME: XuiCharRanges_Contains
struct Node {
    unsigned short lo;
    unsigned short hi;
    Node* next;
};
struct RangeList {
    Node* head;
    int Contains(unsigned short ch);
};
int RangeList::Contains(unsigned short ch) {
    for (Node* n = head; n != 0; n = n->next) {
        if (ch >= n->lo && ch <= n->hi) {
            return 1;
        }
    }
    return 0;
}
