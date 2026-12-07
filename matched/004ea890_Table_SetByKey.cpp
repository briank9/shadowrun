// STATUS: MATCH
struct Tree {
    int* FindOrInsertInt(int* key);
};
extern Tree* g_tree_1279070;

// FUNCTION: 004ea890
void Table_SetByKey(int a, int b, int value) {
    a = a * 0x100 + b;
    int* p = g_tree_1279070->FindOrInsertInt(&a);
    *p = value;
}
