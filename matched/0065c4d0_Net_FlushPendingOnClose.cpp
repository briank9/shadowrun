// STATUS: MATCH
// DOES: [Network] Takes over the changes of the shared network data that the host has sent, as additions or as a whole new state.
// NAME: Netlib::DyconetClient::ApplyReplication
struct Node { int value; Node* next; };
struct Pending {
    char pad[0x10];
    bool queued;
    char pad2[7];
    int first[2];
    Node second;
    int reserved;
    Node end;
};
struct State { unsigned a, b; };
struct Connection {
    void Flush(int);
    void FlushRange(Node*, int*);
    void Close(const State&);
};
struct Manager { Connection* Get(); };
struct Net {
    char pad[0x44];
    Manager* mgr;
    void FlushPendingOnClose(Pending*);
};

// FUNCTION: 0065c4d0
void Net::FlushPendingOnClose(Pending* p)
{
    Connection* c = mgr->Get();
    if (p->queued) {
        Node* end = &p->end;
        for (Node* n = p->second.next; n != end; n = n->next)
            c->Flush(n->value);
    } else {
        c->FlushRange(&p->second, p->first);
    }
    State state = { 0, 0x80000000 };
    c->Close(state);
}
