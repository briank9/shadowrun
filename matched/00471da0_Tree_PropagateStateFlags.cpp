// STATUS: MATCH
// DOES: [Debug] Hands the settings of a log channel down to all channels below it.
// NAME: LogChannel::ApplyToSubChannels
struct Node {
    Node* child;
    Node* next;
    unsigned char reserved, a, b, c;
    char padding[0x60];
    unsigned state;
    int type;
};

// FUNCTION: 00471da0
void Tree_PropagateStateFlags(Node* node, unsigned char b, unsigned char a, unsigned char c, unsigned state) {
    for (; node; node = node->next) {
        switch (node->type) {
        case 1:
            node->a = 0;
            node->b = 0;
            node->c = 0;
            break;
        case 2:
            node->a = a;
            node->b = b;
            node->c = c;
            node->state = state;
            break;
        }
        if (node->child)
            Tree_PropagateStateFlags(node->child, node->b, node->a, node->c, node->state);
    }
}
