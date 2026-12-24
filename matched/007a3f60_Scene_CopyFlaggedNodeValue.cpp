// STATUS: MATCH
// DOES: [Lights] Enters the number of a map light into the table of the map sectors it reaches.
// NAME: LightRecords_SetSectorLight
struct Value { int value; };
struct Node {
    int pad;
    volatile Value value;
    char pad8[0x7c];
    unsigned flags;
    char pad88[0xc8];
    int type;
    int GetIndexedValue(int, int);
};
struct Row {
    char pad[0x38];
    Value* volatile values;
    int tail;
    Value& operator[](int i) { return values[i]; }
};
struct Scene {
    char pad[0xc];
    Row* rows;
    void Scene_CopyFlaggedNodeValue(Node*, int, int, bool);
};

// FUNCTION: 007a3f60
void Scene::Scene_CopyFlaggedNodeValue(Node* n, int row, int col, bool force)
{
    if ((n->type == 1 || n->type == 2) &&
        (n->flags & 0x2000) && (n->flags & 0x40000) &&
        (n->GetIndexedValue(row, -1) || force)) {
        Value& destination = rows[row][col];
        destination.value = n->value.value;
    }
}
