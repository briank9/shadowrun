// STATUS: MATCH
// DOES: [Network] The host sends a message to all players whose machine is ready.
// NAME: PCNetwork::PCNetworkManager::SendToAllClients
namespace Netlib { struct DyconetClient { virtual void f0(); }; }
namespace PCNetwork {
struct GameClient : Netlib::DyconetClient {
    char pad_4[0x1ac];
    bool busy;              // +0x1b0
    char pad_1b1[0xb28 - 0x1b1];
    unsigned flags;         // +0xb28
    bool IsReady() const { return (flags >> 4) & 1; }
};
}

struct ClientNode {
    char pad_0[0xb8];
    Netlib::DyconetClient* client;
    ClientNode* next;
};

struct ClientList {
    char pad_0[0xbc];
    ClientNode* first;
    int pad_c0;
    char sentinel[4];
};

struct Session { ClientList* GetClients(); };
extern Session g_session;
extern int g_netState;

struct Broadcaster {
    void Send(PCNetwork::GameClient* c, int msg, int a, int b, int c2, int d);
    void Broadcast(int msg);
};

// FUNCTION: 0067e980
void Broadcaster::Broadcast(int msg)
{
    if (g_netState == 7) {
        ClientList* l = g_session.GetClients();
        ClientNode* n = l->first;
        while (n != (ClientNode*)l->sentinel) {
            PCNetwork::GameClient* c = dynamic_cast<PCNetwork::GameClient*>(n->client);
            bool r = c->IsReady();
            n = n->next;
            if (r && !c->busy)
                Send(c, msg, 1, 0, 0, 0);
        }
    }
}
