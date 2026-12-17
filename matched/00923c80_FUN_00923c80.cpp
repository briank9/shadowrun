// STATUS: MATCH (automatch: twin of 00811fe0)
struct IterState {
    int node;
    int next;
    int head;
    IterState& CopyAssign(const IterState* src);
};

// FUNCTION: 00923c80
IterState& IterState::CopyAssign(const IterState* src)
{
    int n = src->node;
    node = n;
    if (n != 0) {
        next = src->next;
        head = *(int*)(n + 8);
    }
    return *this;
}
