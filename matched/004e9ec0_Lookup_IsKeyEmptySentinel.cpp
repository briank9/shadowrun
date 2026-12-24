// STATUS: MATCH
// DOES: [Teams] Checks whether two teams are neutral to each other.
// NAME: TeamRelations_IsNeutral
struct Node {
    int pad[4];
    int value;
};
struct Tree {
    int pad;
    Node* end;
};
struct Result {
    Tree* tree;
    Node* node;
    int pad;
    bool valid() const {
        return tree && node != tree->end;
    }
};
struct Table {
    Result* find(Result*, const int&);
};
extern Table* g_table;
struct Key {
    int id;
    bool empty(const Key&) const;
};

// FUNCTION: 004e9ec0
bool Key::empty(const Key& other) const {
    int index = (id << 8) + other.id;
    Result temp;
    Result& result = *g_table->find(&temp, index);
    if (!result.valid()) {
        if (other.id == 0xFE || id == 0xFE)
            return true;
        return false;
    }
    if (result.node->value)
        return false;
    return true;
}
