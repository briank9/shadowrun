// STATUS: 17.2% original keeps `this` in eax (mov eax,ecx) and the node pointer in ecx; ours keeps this in ecx; no source shape tried changed it
struct IterState {
    int node;
    int next;
    int head;
    void CopyAssign(IterState* src);
};

// FUNCTION: 00811fe0
void IterState::CopyAssign(IterState* src)
{
    int n = src->node;
    this->node = n;
    if (n != 0) {
        this->next = src->next;
        this->head = *(int*)(n + 8);
    }
}
