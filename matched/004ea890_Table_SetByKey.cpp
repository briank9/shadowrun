// STATUS: MATCH
// NAME: TeamRelations_Set
// DOES: [Teams] Sets how two teams stand to each other in the table of team relations.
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
