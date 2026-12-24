// STATUS: MATCH
// DOES: [Network] Tells whether all machines in the match are ready.
// NAME: PCNetwork::GameConnection::AllClientsReady
namespace Netlib {
struct DyconetClient { virtual void Update(); };
}
namespace PCNetwork {
struct GameClient : Netlib::DyconetClient {
    char reserved[0x1ac];
    bool ready;
    char padding[0x97b];
    int state;
};
}
struct Node {
    char reserved[0xb8];
    Netlib::DyconetClient* client;
    Node* next;
    Node* previous;
};
struct Clients {
    Node head;
    Node end;
};
extern Clients* GetClients();

// FUNCTION: 00685eb0
bool Net_AllClientsReady() {
    bool all = true;
    Clients* list = GetClients();
    Node* p = list->head.next;
    while (p != &list->end) {
        PCNetwork::GameClient* client = dynamic_cast<PCNetwork::GameClient*>(p->client);
        p = p->next;
        if (!client->ready && client->state != 3)
            all = false;
    }
    return all;
}
