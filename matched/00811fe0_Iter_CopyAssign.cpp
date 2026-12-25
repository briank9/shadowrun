// STATUS: MATCH (returns *this; node via local n)
// DOES: [Containers] Copies an iterator: takes over the container, and if there is one also the current entry and the end.
struct IterState {
    int node;
    int next;
    int head;
    IterState& CopyAssign(const IterState* src);
};

// FUNCTION: 00811fe0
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
